//
// Created by 张镇 on 2026/12/7.
//
#include <iostream>
#include <cstdint>
#include <string>

struct Vector3 {
    int x, y, z;
};

int main() {
    int offset = (std::uintptr_t)&((Vector3*)nullptr)->z;
    std::cout << offset << std::endl;
    return 0;
}