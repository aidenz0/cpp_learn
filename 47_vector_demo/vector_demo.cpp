//
// Created by 张镇 on 2026/12/7.
//
#include <iostream>
#include <vector>
struct  Vetrex {
    int x, y, z;
};

std::ostream& operator<<(std::ostream& os, const Vetrex& v) {
    return os << "x: " << v.x << ", y: " << v.y << ", z: " << v.z ;
}

int main() {

    std::vector<Vetrex> vetrexes;
    vetrexes.push_back({1,2,3});
    vetrexes.push_back({4,5,6});
    vetrexes.push_back({7,8,9});

    vetrexes.erase(vetrexes.begin() + 2);
    for (const auto & v : vetrexes) {
        std:: cout << v << std::endl;
    }
    std::cout << vetrexes.size() << std::endl;
    vetrexes.clear();
    std::cout << vetrexes.size() << std::endl;
    return 0;


    
}
