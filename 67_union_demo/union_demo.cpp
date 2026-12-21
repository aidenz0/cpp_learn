//
// Created by 张镇 on 2026/12/18.
//
#include <iostream>

struct Vector2 {
    float x,y;
};

struct Vector4 {
    union {
        struct {
            float x, y, z, w;
        };
        struct {
            Vector2 a, b;
        };
    };
};

void PrintVector2(const  Vector2 & v) {
    std::cout << v.x << " " << v.y << std::endl;
}
int main() {
    Vector4 vector4 = {1.0f, 2.0f, 3.0f, 4.0f};
    PrintVector2(vector4.a);
    PrintVector2(vector4.b);
    vector4.w = 40.0f;
    PrintVector2(vector4.b);

    return 0;
}