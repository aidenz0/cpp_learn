//
// Created by 张镇 on 2026/12/7.
//
#include <iostream>
#include <memory>
class String {
    private:
    int m_Size;
    char* m_Buffer;
    public:
    String(const char* str) {
        m_Size = strlen(str);
        m_Buffer = new char[m_Size + 1];
        memcpy(m_Buffer, str, m_Size);
        m_Buffer[m_Size] = '\0';
    }

    String(const String& str) {
        std::cout << "copy constructor" << std::endl;
        m_Size = str.m_Size;
        m_Buffer = new char[m_Size + 1];
        memcpy(m_Buffer, str.m_Buffer, m_Size);
        m_Buffer[m_Size] = '\0';

    }

    friend std::ostream& operator<<(std::ostream& os, const String& str) ;

    ~String() {
        delete[] m_Buffer;
    }
};

std::ostream& operator<<(std::ostream& os, const String& str) {
    os << str.m_Buffer;
    return os;
}
/***
 void PrintString(String str) {
     std::cout << str << std::endl;
 }
 输出：
copy constructor
copy constructor
Hello World
copy constructor
Hello World

调用了三次：
str2 = str 调用了一次
PrintString 两次调用 各一次

***/

void PrintString(const String& str) {
    std::cout << str << std::endl;
}
/***
输出：
copy constructor
Hello World
Hello World

拷贝构造函数只调用了一次，
***/


int main() {
    String str("Hello World");
    String str2  = str;

    PrintString(str);
    PrintString(str2);

    std::cin.get();

    return 0;
}