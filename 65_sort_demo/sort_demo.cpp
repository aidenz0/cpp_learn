//
// Created by 张镇 on 2026/12/18.
//
#include <iostream>
#include <vector>
void PrintVector(std::vector<int>& vec) {
    for (auto val : vec) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
}
int main() {
    std::vector<int> vec1 = {1, 4, 2, 3, 6, 5};
    std::sort(vec1.begin(), vec1.end(), [](int a, int b) { return a > b; });
    PrintVector(vec1);

    std::vector<int> vec2 = {1, 4, 2, 3, 6, 5};
    std::sort(vec2.begin(), vec2.end(), std::greater<int>());
    PrintVector(vec2);

    return 0;
}