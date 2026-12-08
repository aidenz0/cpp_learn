//
// Created by 张镇 on 2026/12/4.
//


#include <iostream>

typedef  std::string String;

class Entity {
    private:
    String m_Name;
    public:
    Entity():m_Name("Unknown") {};
    Entity(const String& name):m_Name(name) {};
    const String& GetName() const {return m_Name;}

};

int main() {
    int * a = new int;

    int *b  = new int[50];

    Entity* entity = new Entity();

    std::cout << entity->GetName() << std::endl;

    delete a, entity;
    delete[] b;

    return 0;
}