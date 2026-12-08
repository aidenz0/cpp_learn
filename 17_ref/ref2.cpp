//
// Created by 张镇 on 2026/11/24.
//

#include  <iostream>
using namespace std;

#define LOG(x) cout << x << endl;
void InCrement1(int* value) {
    (*value)++;
}
void InCrement2(int& value) {
    value++;
}
int main() {
    int a = 8;
    LOG(a);
    InCrement1(&a);
    LOG(a);
    InCrement2(a);
    LOG(a);
    return 0;
}