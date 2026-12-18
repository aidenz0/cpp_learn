//
// Created by 张镇 on 2026/12/17.
//
#include <iostream>
#include "timer.h"

void CreatArray2d1() {
    Timer timer;
    int ** a2d = new int*[100];
    for (int i = 0; i < 100; i++) {
        a2d[i] = new int[100];
    }
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            a2d[i][j] = i;
        }
    }
    for (int i = 0; i < 100; i++) {
        delete[] a2d[i];
    }
    delete []a2d;
}

void CreatArray2d2() {
    Timer timer;
    int* a2d = new int[100 * 100];
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            a2d[100 * i + j] = i;
        }
    }
    delete []a2d;
}


int main() {

    CreatArray2d1();
    CreatArray2d2();

    return 0;
}