//
// Created by 张镇 on 2026/11/26.
//

#include <iostream>

class Printable {

    public:
    virtual std::string GetClassName() = 0;
};

class Entity : public Printable {
public:
    std::string GetName() {return "Entity";}
    std::string GetClassName() override { return GetName(); }
};

class Player : public Entity {
private:
    std::string name;
public:
    Player(const std::string &name) : name(name) {}

    std::string GetName()  { return name; }
    std::string GetClassName() override { return GetName(); }
};

void PrintName(Printable *printable) {
    std::cout << printable->GetClassName() << std::endl;
}

int main() {
    Entity* entity = new Entity();
    Player *player = new Player("Player1");  
    PrintName(entity);
    PrintName(player);
    return 0;
}