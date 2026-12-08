//
// Created by 张镇 on 2026/11/24.
//
#include <iostream>
using namespace std;
#define LOG(a) cout << #a << " = " << a << endl;

class Player {
    public:

    int x, y, speed;
    Player(int x, int y, int speed) {
        this->x = x;
        this->y = y;
        this->speed = speed;
    }
    void Move(int xa, int ya) {
        x += xa * speed;
        y += ya * speed;
    }
    void Log() {
        cout << x << " " << y << " " << speed << endl;
    }
};

int main () {
    Player player1(1,2,3);
    player1.Log();
    player1.Move(2,3);
    player1.Log();
    return 0;
}