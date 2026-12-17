//
// Created by 张镇 on 2026/12/16.
//
#include <iostream>
#include <string>

namespace apple {
    namespace function {
        void print(const std::string & text) {
            std::cout << text << std::endl;
        }
        void print_again(){}
    }


}

namespace orange {
    void print( const char *text ) {
        std::string s = text;
        std::reverse(s.begin(), s.end());
        std::cout << s << std::endl;
    }
}

int main() {

    apple::function::print("hello world");
    return 0;
}