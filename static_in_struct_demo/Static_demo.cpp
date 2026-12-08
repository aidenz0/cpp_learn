//
// Created by 张镇 on 2026/11/24.
//
#include <iostream>

using namespace std;

struct Entity {
    int x,y;
    void print() {
        cout << x << " " << y << endl;
    }
};
int main() {
    Entity e1;
    e1.x = 1;
    e1.y = 2;
    e1.print();
    Entity e2 = {3, 6};
    e2.print();
    return 0;
}