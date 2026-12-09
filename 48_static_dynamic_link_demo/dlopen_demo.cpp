// 运行时手动加载共享库：不靠链接器记录依赖，程序自己决定加载谁（插件机制的基础）。
#include <cstdio>
#include <dlfcn.h>

int main(int argc, char **argv) {
    const char *path = argc > 1 ? argv[1] : "build/libmath.so";

    void *handle = dlopen(path, RTLD_NOW | RTLD_LOCAL);
    if (handle == nullptr) {
        std::fprintf(stderr, "dlopen 失败: %s\n", dlerror());
        return 1;
    }

    using version_fn = const char *(*)();
    using add_fn = int (*)(int, int);

    // dlsym 拿的是符号名字符串，所以库里提供了 extern "C" 的包装函数
    auto version = reinterpret_cast<version_fn>(dlsym(handle, "math_lib_version"));
    auto add = reinterpret_cast<add_fn>(dlsym(handle, "math_lib_add"));
    if (version == nullptr || add == nullptr) {
        std::fprintf(stderr, "dlsym 失败: %s\n", dlerror());
        dlclose(handle);
        return 1;
    }

    std::printf("[dlopen] 已加载 %s\n", path);
    std::printf("[dlopen] 库版本 = %s\n", version());
    std::printf("[dlopen] math_lib_add(2, 3) = %d\n", add(2, 3));

    dlclose(handle);
    return 0;
}
