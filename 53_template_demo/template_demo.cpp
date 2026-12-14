//
// Created by 张镇 on 2026/12/14.
//
#include  <iostream>

template<typename T, int N>
class _array {
private:
    T arr[N];
public:
    int getSize() { return N; }
};

int main() {

    _array<int, 10> arr1;
    _array<std::string, 2> arr2;

    std::cout << arr1.getSize() << std::endl;
    std::cout << arr2.getSize() << std::endl;

    return 0;
}