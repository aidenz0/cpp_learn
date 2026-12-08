//
// Created by 张镇 on 2026/11/25.
//

#include <iostream>

class Entity {
public:
    virtual std::string GetName(){ return "Entity"; }
};

class Player : public Entity {
private:
    std::string name;
    public:
    Player(const std::string &name) : name(name) {}

    std::string GetName() override { return name; }
};

void PrintName(Entity *e) {
    std::cout << e->GetName() << std::endl;
}

int main() {
    Entity* entity = new Entity();
    PrintName(entity);
    Player *player = new Player("Player1");
    entity = player;

    PrintName(entity);

    return 0;
}