#include "math_lib.h"

// 编译时可用 -DLIB_VERSION="v2" 换一个版本，
// 配合 build.sh 的 swap 演示：不重编 main 也能换掉实现。
#ifndef LIB_VERSION
#define LIB_VERSION "v1"
#endif

int add(int a, int b) { return a + b; }

int fib(int n) { return n < 2 ? n : fib(n - 1) + fib(n - 2); }

const char *lib_version() { return LIB_VERSION; }

// 供 dlopen/dlsym 使用的 C 链接名。
// C++ 函数默认会被名称修饰（add(int,int) 变成 _Z3addii），
// extern "C" 保证符号名就是字符串本身，方便运行时按名字查找。
extern "C" const char *math_lib_version() { return LIB_VERSION; }

extern "C" int math_lib_add(int a, int b) { return add(a, b); }
