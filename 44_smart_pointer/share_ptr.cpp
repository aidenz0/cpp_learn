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
    std::shared_ptr<Entity> shared_entity1;
    {
        std::unique_ptr<Entity> unique_entity = std::make_unique<Entity>();

        std::shared_ptr<Entity> shared_entity2 = std::make_shared<Entity>();
        std::cout << "Use count = " <<shared_entity2.use_count() <<std::endl;
        std::shared_ptr<Entity> shared_entity3 = shared_entity2;
        std::cout << "Use count = " <<shared_entity2.use_count() <<std::endl;
        shared_entity1 = shared_entity2;
        std::cout << "Use count = " <<shared_entity2.use_count() <<std::endl;
    }
    std::cout << "Use count = " <<shared_entity1.use_count() <<std::endl;
    return 0;
}





