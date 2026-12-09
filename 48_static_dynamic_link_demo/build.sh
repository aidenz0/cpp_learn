#!/usr/bin/env bash
# 静态链接 vs 动态链接 学习示例
# 用法: ./build.sh [static|dynamic|prebuilt|swap|dlopen|all]
set -euo pipefail

cd "$(dirname "$0")"
CXX="${CXX:-g++}"
CXXFLAGS=(-std=c++17 -Wall -Wextra)
BUILD=build
mkdir -p "$BUILD"

step() { printf '\n\033[1;36m===== %s =====\033[0m\n' "$*"; }
cmd()  { printf '\033[0;33m$ %s\033[0m\n' "$*"; }

demo_static() {
    step "静态链接：libmath.a 里的代码会被复制进 app_static"

    cmd "g++ -c math_lib.cpp -o $BUILD/math_lib.o"
    $CXX "${CXXFLAGS[@]}" -c math_lib.cpp -o "$BUILD/math_lib.o"

    # ar rcs: 把目标文件归档成静态库（r 插入, c 创建, s 生成索引）
    cmd "ar rcs $BUILD/libmath.a $BUILD/math_lib.o"
    ar rcs "$BUILD/libmath.a" "$BUILD/math_lib.o"

    # 直接把 .a 交给链接器。注意：如果写 -L. -lmath，链接器会优先挑 libmath.so
    cmd "g++ main.cpp $BUILD/libmath.a -o $BUILD/app_static"
    $CXX "${CXXFLAGS[@]}" main.cpp "$BUILD/libmath.a" -o "$BUILD/app_static"

    echo "--- ldd：依赖列表里没有 libmath ---"
    ldd "$BUILD/app_static"

    echo "--- 符号表（-C 反修饰名称）：add/fib 的定义已在可执行文件内部 ---"
    nm -C "$BUILD/app_static" | grep -E ' T (add|fib|lib_version)\('

    echo "--- 运行 ---"
    ./"$BUILD/app_static"
}

demo_dynamic() {
    step "动态链接：app_dynamic 只在运行时找 libmath.so"

    # -fPIC: 位置无关代码，共享库必须（代码可能被映射到任意地址）
    cmd "g++ -fPIC -c math_lib.cpp -o $BUILD/math_lib_pic.o"
    $CXX "${CXXFLAGS[@]}" -fPIC -c math_lib.cpp -o "$BUILD/math_lib_pic.o"

    cmd "g++ -shared $BUILD/math_lib_pic.o -o $BUILD/libmath.so"
    $CXX -shared "$BUILD/math_lib_pic.o" -o "$BUILD/libmath.so"

    # -Wl,-rpath,'$ORIGIN' 把"去可执行文件所在目录找 .so"写进程序本身
    cmd "g++ main.cpp -L$BUILD -lmath -Wl,-rpath,'\$ORIGIN' -o $BUILD/app_dynamic"
    $CXX "${CXXFLAGS[@]}" main.cpp -L"$BUILD" -lmath -Wl,-rpath,'$ORIGIN' -o "$BUILD/app_dynamic"

    echo "--- ldd：多了一行 libmath.so => .../$BUILD/libmath.so ---"
    ldd "$BUILD/app_dynamic"

    echo "--- 动态符号表：libmath.so 导出的符号（math_lib_* 是 extern \"C\" 包装）---"
    nm -DC --defined-only "$BUILD/libmath.so" | grep -E ' T (add|fib|lib_version|math_lib_)'

    echo "--- 运行 ---"
    ./"$BUILD/app_dynamic"

    echo
    echo "--- 常见坑：链接成功不等于运行成功 ---"
    cmd "g++ main.cpp -L$BUILD -lmath -o $BUILD/app_no_rpath   # 没写 rpath"
    $CXX "${CXXFLAGS[@]}" main.cpp -L"$BUILD" -lmath -o "$BUILD/app_no_rpath"
    cmd "./$BUILD/app_no_rpath   # 加载器不知道去哪找 libmath.so，报错"
    ./"$BUILD/app_no_rpath" || true
    cmd "LD_LIBRARY_PATH=$BUILD ./$BUILD/app_no_rpath   # 用环境变量告诉加载器去哪找"
    LD_LIBRARY_PATH="$BUILD" ./"$BUILD/app_no_rpath"
}

demo_swap() {
    step "动态链接的核心优势：不重新编译程序，换掉 .so 就换掉实现"

    [ -x "$BUILD/app_dynamic" ] || demo_dynamic
    [ -x "$BUILD/app_static" ] || demo_static

    echo "--- 当前 libmath.so (v1) 的输出 ---"
    ./"$BUILD/app_dynamic"

    cmd "g++ -fPIC -DLIB_VERSION='\"v2\"' -c math_lib.cpp -o $BUILD/math_lib_v2.o"
    $CXX "${CXXFLAGS[@]}" -fPIC '-DLIB_VERSION="v2"' -c math_lib.cpp -o "$BUILD/math_lib_v2.o"
    cmd "g++ -shared $BUILD/math_lib_v2.o -o $BUILD/libmath.so   # 覆盖成 v2"
    $CXX -shared "$BUILD/math_lib_v2.o" -o "$BUILD/libmath.so"

    echo "--- 同一个 app_dynamic（没重新编译），输出变了 ---"
    ./"$BUILD/app_dynamic"

    echo "--- 对比：app_static 内置的是编译时的旧代码，不受影响 ---"
    ./"$BUILD/app_static"

    # 还原 v1，保证目录状态可重复
    $CXX "${CXXFLAGS[@]}" -fPIC -c math_lib.cpp -o "$BUILD/math_lib_pic.o"
    $CXX -shared "$BUILD/math_lib_pic.o" -o "$BUILD/libmath.so"
    echo "(已还原 libmath.so 为 v1)"
}

demo_dlopen() {
    step "dlopen/dlsym：运行时手动打开 .so，代码里不写死依赖"

    [ -f "$BUILD/libmath.so" ] || demo_dynamic

    cmd "g++ dlopen_demo.cpp -o $BUILD/app_dlopen -ldl"
    $CXX "${CXXFLAGS[@]}" dlopen_demo.cpp -o "$BUILD/app_dlopen" -ldl

    cmd "./$BUILD/app_dlopen $BUILD/libmath.so"
    ./"$BUILD/app_dlopen" "$BUILD/libmath.so"
}

demo_prebuilt() {
    step "直接用现成的 .o / .so:新代码只需要声明,不需要库源码"

    # 前置:确保已有编好的产物(没有就先补一个)
    [ -f "$BUILD/math_lib.o" ] || $CXX "${CXXFLAGS[@]}" -c math_lib.cpp -o "$BUILD/math_lib.o"
    [ -f "$BUILD/math_lib_pic.o" ] || $CXX "${CXXFLAGS[@]}" -fPIC -c math_lib.cpp -o "$BUILD/math_lib_pic.o"
    [ -f "$BUILD/libmath.so" ] || $CXX -shared "$BUILD/math_lib_pic.o" -o "$BUILD/libmath.so"

    # 新代码只编译成 .o —— 库的源码一行都不用碰
    cmd "g++ -c use_prebuilt.cpp -o $BUILD/use_prebuilt.o"
    $CXX "${CXXFLAGS[@]}" -c use_prebuilt.cpp -o "$BUILD/use_prebuilt.o"

    echo
    echo "--- 方式一:把 .o 当成普通目标文件直接参与链接(不需要 .a)---"
    cmd "g++ $BUILD/use_prebuilt.o $BUILD/math_lib.o -o $BUILD/app_use_obj"
    $CXX "${CXXFLAGS[@]}" "$BUILD/use_prebuilt.o" "$BUILD/math_lib.o" -o "$BUILD/app_use_obj"
    ./"$BUILD/app_use_obj"

    echo
    echo "--- 方式二:链接现成的 .so(推荐 -L/-l,rpath 指向 \$ORIGIN)---"
    cmd "g++ $BUILD/use_prebuilt.o -L$BUILD -lmath -Wl,-rpath,'\$ORIGIN' -o $BUILD/app_use_so"
    $CXX "${CXXFLAGS[@]}" "$BUILD/use_prebuilt.o" -L"$BUILD" -lmath -Wl,-rpath,'$ORIGIN' -o "$BUILD/app_use_so"
    ./"$BUILD/app_use_so"

    echo
    echo "--- 方式三(反面教材):直接写 .so 路径,相对路径会被记进 NEEDED ---"
    cmd "g++ $BUILD/use_prebuilt.o $BUILD/libmath.so -o $BUILD/app_use_so_path"
    $CXX "${CXXFLAGS[@]}" "$BUILD/use_prebuilt.o" "$BUILD/libmath.so" -o "$BUILD/app_use_so_path"
    readelf -d "$BUILD/app_use_so_path" | grep NEEDED
    echo "(NEEDED 记录的是 $BUILD/libmath.so,换个目录运行就会找不到)"
}

case "${1:-all}" in
    static)  demo_static ;;
    dynamic) demo_dynamic ;;
    prebuilt) demo_prebuilt ;;
    swap)    demo_swap ;;
    dlopen)  demo_dlopen ;;
    all)
        demo_static
        demo_dynamic
        demo_prebuilt
        demo_swap
        demo_dlopen
        step "小结"
        echo "静态链接: 编译期把 .a 里的代码复制进程序，体积大、启动快、部署最简单"
        echo "动态链接: 只记录依赖，运行时由加载器找 .so，多程序共享一份代码，可热替换"
        echo "现成产物: 只有 .o/.so 时，声明 + 二进制即可链接，不需要库源码"
        echo "dlopen  : 运行时按需手动加载，插件机制常用（同样支持热替换）"
        ;;
    *)
        echo "用法: $0 [static|dynamic|prebuilt|swap|dlopen|all]"
        exit 1
        ;;
esac
