//
// Created by 张镇 on 2026/12/14.
//

#include <iostream>

struct vector3 {
    float x, y, z;
    vector3():x(0), y(0), z(0) {}

};

int main() {
    int value;
    value = 5;
    int array[5];
    for (int i = 0; i < 5; i++) {
        array[i] = i;
    }

    vector3 vec[5];

    int *hvalue;
    *hvalue = 5;
    int *harray =new int[5];
    for (int i = 0; i < 5; i++) {
        harray[i] = i;
    }
    vector3 * hvec = new vector3();





    return 0;
}