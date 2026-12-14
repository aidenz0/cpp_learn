//
// Created by 张镇 on 2026/12/14.
//

#include <iostream>

// 编译时通过 -D 选择版本:
//   调试版: clang++ -std=c++17 -DPR_DEBUG=1 macro_demo.cpp -o macro_demo   (打印日志)
//   发布版: clang++ -std=c++17 -DPR_RELEASE macro_demo.cpp -o macro_demo    (不打印日志)

#if PR_DEBUG == 1
#define LOG(x) std::cout << x << std::endl
#elif defined(PR_RELEASE)
#define LOG(x)
#else
#define LOG(x)
#endif

int main() {
    LOG("hello world");
    return 0;
}
