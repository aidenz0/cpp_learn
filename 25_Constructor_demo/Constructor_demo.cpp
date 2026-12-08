//
// Created by 张镇 on 2026/11/25.
//
#include <iostream>

class Entity {
public:
    float x, y;
    Entity(){
        x = 1.0f;
        y = 2.0f;
        std::cout << "Creating Entity" << std::endl;
    }
    void Print() {
        std::cout << "x: " << x << " y: " << y << std::endl;
    }
    ~Entity() {
        std::cout << "Destroying Entity" << std::endl;
    }
};

class Player: public Entity {
    public:
    const char * name;
    ~Player() {
        std::cout << "Destroying Player" << std::endl;
    }
    void PrintName() {
        std::cout << "Name: " << name << std::endl;
    }
};

void Function() {
    Entity entity;
    entity.Print();
    Player player;
    player.name = "player1";
    player.PrintName();
}
int main() {
    Function();
    return 0;
}