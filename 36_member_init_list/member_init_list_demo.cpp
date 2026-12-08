//
// Created by 张镇 on 2026/12/3.
//
#include  <iostream>

class Example {

    private:
    std::string m_Name;
    int m_Value;
    public:
    Example() {
        std::cout << "Example::Example()" << std::endl;
    }
    void Print() {
        std::cout << m_Value << std::endl;
    }
};

class Entity {
    private:
    std::string m_Name;
    int m_Value;
    Example example;

    public:
    Entity(std::string name, int value, Example example) : m_Name(name), m_Value(value), example(example) {
    }
    // Entity(std::string name, int value, Example example) : m_Name(name), m_Value(value) {
    //     example = example;
    // }

    void Print() {
        std::cout << m_Name << std::endl;
        std::cout << m_Value << std::endl;
        example.Print();
    }

};

int main() {
    Example example;

    Entity entity(std::string("test"), 42, example);

    entity.Print();

    return 0;
}