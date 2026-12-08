//
// Created by 张镇 on 2026/11/24.
//
#include <iostream>
#include <cstring>

using namespace std;

int main() {
    int* ptr = new int[8];
    int** ptr2 = &ptr;

    memset( ptr, 0, 8 * sizeof(int) );

    cout << "ptr: " << ptr << endl;
    cout << "ptr[0]: " << ptr[0] << endl;
    cout << "*ptr: " << *ptr << endl;
    cout << "&ptr: " << &ptr << endl;

    cout << "ptr2: " << ptr2 << endl;
    cout << "*ptr2: " << *ptr2 << endl;
    cout << "&ptr2: " << &ptr2 << endl;
    delete[] ptr;
    return 0;
}