//
// Created by 张镇 on 2026/12/15.
//

#include <iostream>
#include <vector>
void ForEach(std::vector<int>& vec, void(*func)(int)) {
    for (int val : vec) {
        func(val);
    }
}

int main() {
    std::vector<int> vec ={1,2,3,4,5,6,7,8,9};
    ForEach(vec, [](int val) {std::cout << "value: " << val << std::endl;});

    return 0;
}