//
// Created by 张镇 on 2026/11/27.
//
#include <iostream>
int main() {
    const int MAX_AGE = 90;
    int*  const a = new int ;
    // (*a) = MAX_AGE;
    std::cout << *a << std::endl;
    a = (int *)&MAX_AGE;
    std::cout << a << std::endl;
    return 0;
}