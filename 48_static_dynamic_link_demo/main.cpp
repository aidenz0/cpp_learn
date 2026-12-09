#include <cstdio>

#include "math_lib.h"

int main() {
    std::printf("链接到库版本: %s\n", lib_version());
    std::printf("add(2, 3)  = %d\n", add(2, 3));
    std::printf("fib(10)    = %d\n", fib(10));
    return 0;
}
