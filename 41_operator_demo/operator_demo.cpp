//
// Created by 张镇 on 2026/12/4.
//
#include <iostream>

class _Vector {
    private:
    float x, y;
    public:
    _Vector(float _x, float _y): x(_x), y(_y) {};

    _Vector operator+(const _Vector &v) {
        return _Vector(this->x + v.x, this->y + v.y);
    }
    _Vector operator*(const _Vector &v) {
        return _Vector(this->x * v.x, this->y * v.y);
    }

    void Print() {
        std::cout << "x: " << x << " y: " << y << std::endl;
    }

};

int main() {
    _Vector position(0.0f, 0.0f);
    _Vector speed(2.0f, 2.0f);
    _Vector powerup(1.0f, 1.0f);

    _Vector result1 = position + speed;
    _Vector result2 = position + speed * powerup;

    result1.Print();
    return 0;
}