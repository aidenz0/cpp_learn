#pragma once

// 库的接口：使用方只依赖这个头文件。
// 实现究竟是静态链接还是动态链接，由构建命令决定。
int add(int a, int b);
int fib(int n);
const char *lib_version();
