//
// Created by 张镇 on 2026/12/5.
//
#include <iostream>
#include <memory>

class Entity {
    public:
    Entity() {
        std::cout << "Created Entity" << std::endl;
    }
    ~Entity() {
        std::cout << "Destroyed Entity" << std::endl;
    }

};

int main() {
    {
        std::unique_ptr<Entity> entity = std::make_unique<Entity>();
    }
    std::cin.get();
    return 0;
}