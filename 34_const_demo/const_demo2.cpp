//
// Created by 张镇 on 2026/11/27.
//
#include <iostream>

class Entity {

private:
    int m_X, m_Y;
public:
    int GetX() const { return m_X; }
    int GetY() const { return m_Y; }
    void SetX(int x) { m_X = x; }
    void SetY(int y) { m_Y = y; }
};

void PrintEntity(const Entity& e) {
    std::cout << e.GetX() << " " << e.GetY() << std::endl;
}


int main() {
    Entity e;
    e.SetX(10);
    PrintEntity(e);
    return 0;
}
