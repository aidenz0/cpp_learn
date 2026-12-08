//
// Created by 张镇 on 2026/12/7.
//

#include <iostream>
#include <vector>

struct  Vertex {
    float x, y, z;
    Vertex(int x, int y, int z) : x(x), y(y), z(z) {}

    Vertex(const Vertex& v) : x(v.x), y(v.y), z(v.z) {
        std::cout <<"copied" << x << std::endl;
    }
};
std::ostream & operator<<(std::ostream & os, const Vertex & v) {
    return os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
}

int main() {
    std::vector<Vertex> vet1;
    std::cout << "vet1: " << std::endl;
    vet1.push_back(Vertex(1, 2, 3));
    vet1.push_back(Vertex(4, 5, 6));
    vet1.push_back(Vertex(7, 8, 9));
/***
 *
 *  输出：
    copied1
    copied4
    copied1
    copied7
    copied4
    copied1
    copy了6次，每push_back  一个元素即增大vector长度，都需要申请新的内存空间，
    把vector中已存的元素复制到新空间中
 ***/

    std::vector<Vertex> vet2;
    std::cout << "vet2: " << std::endl;
    vet2.reserve(3);
    vet2.emplace_back(1,2,3);
    vet2.emplace_back(4,5,6);
    vet2.emplace_back(7,8,9);

    /***
    输出：
    vet2:

    已经知道动态数组的大小，使用reserve 提前申请好所需的内存，
    再使用emplace_back 直接传参，避免了vector中元素的重复复制

    ***/

    return 0;
}