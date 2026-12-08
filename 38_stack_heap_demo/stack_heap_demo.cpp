//
// Created by 张镇 on 2026/12/4.
//

#include <iostream>

typedef std::string String;

class Entity {
    private:
    String m_Name;
    public:
    Entity():m_Name("Unknown") {};
    Entity(const String& _Name):m_Name(_Name) {};
    const String& GetName() const {return m_Name;}
};

int main() {
    Entity* e;
    {
        Entity entity("zhangsan");
        e = &entity;
        std::cout<< e->GetName() << std::endl;
    }
    std::cout << e->GetName() << std::endl;


    return 0;
}