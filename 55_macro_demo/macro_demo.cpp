//
// Created by 张镇 on 2026/12/14.
//

#include <iostream>

#if 0

#if PR_DEBUG == 1
#define LOG(x) std::cout << x << std::endl;
#elif defined(PR_RELEASE)
#define LOG(x)
#endif


int main() {
    LOG("hello world");
    return 0;
}
