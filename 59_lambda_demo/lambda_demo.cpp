//
// Created by 张镇 on 2026/12/16.
//
#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>


void ForEach(std::vector<int>& vec, const std::function<void(int)>& func) {
    for (int value : vec) {
        func(value);
    }
}


int main() {
    std::vector<int> values = {1,5,3,4,6,2};
    auto it = std::find_if(values.begin(), values.end(), [](int val) { return val > 4; });
    std::cout << *it << std::endl;

    int a = 5;

    auto lambda = [=](int value) {std::cout << "value: " << a << std::endl;};

    ForEach(values, lambda);
    return 0;
}