//
// Created by 张镇 on 2026/11/24.
//
#include <iostream>

using namespace std;
#define LOG(x) cout << x << endl

int main() {
    int a  = 8;
    int &b = a;
    LOG(a);
    b = 1;
    LOG(b);
    return 0;
}