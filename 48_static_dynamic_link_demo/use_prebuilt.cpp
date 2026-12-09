// 场景:手里只有编译好的二进制产物(math_lib.o / libmath.so)和头文件,没有库源码。
// 代码写法与平常完全一样 —— 包含声明、调用函数;
// 具体把哪份二进制链进来,由链接命令决定(见 build.sh 的 prebuilt 模式)。
#include <cstdio>

#include "math_lib.h"

// 拿不到头文件时,也可以手写等价声明(签名必须与库完全一致):
// int add(int a, int b);
// int fib(int n);
// const char *lib_version();

int main() {
    std::printf("[prebuilt] 库版本: %s\n", lib_version());
    std::printf("[prebuilt] add(2, 3) = %d\n", add(2, 3));
    std::printf("[prebuilt] fib(10)   = %d\n", fib(10));
    return 0;
}
