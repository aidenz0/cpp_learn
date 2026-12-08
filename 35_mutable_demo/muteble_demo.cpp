//
// Created by 张镇 on 2026/11/27.
//
#include <iostream>

class Entity {
    private:
    std::string m_name;
    mutable int m_DebugCount = 0;
    public:
    // void SetName(const std::string& name) { m_name = name; }
    const std::string &GetName() const { m_DebugCount++; return m_name; }
    const int GetDebugCount() const { m_DebugCount++; return m_DebugCount; }
};

int main() {
    const Entity entity;
    entity.GetName();
    std::cout << entity.GetDebugCount() << std::endl;
    // entity.SetName("entity");

    int x = 8;
    auto f = [=]() mutable {
        x++;
        std::cout << x << std::endl;
    };
    f();
    std::cout << x << std::endl;
    return 0;
}