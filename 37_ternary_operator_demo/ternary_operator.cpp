//
// Created by 张镇 on 2026/12/3.
//

#include <iostream>


int main() {
    int s_Level = 15;
    int s_Speed = 5;

    std::cout << "s_Level: " << s_Level << std::endl;
    std::cout << "s_Speed: " << s_Speed << std::endl;

    s_Speed = s_Level > 11 ? 6 : 1;
    std::cout << "s_Speed: " << s_Speed << std::endl;
    return 0;
}