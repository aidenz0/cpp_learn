//
// Created by 张镇 on 2026/11/24.
//
#include <iostream>

class SingletonHungry {
public:
    // 获取实例，直接返回预先造好的实例引用
    static SingletonHungry& GetInstance() {
        return instance;
    }

    void Hello() {
        std::cout << "Hello 饿汉式单例" << std::endl;
    }

private:
    // 1. 构造私有：禁止外部构造
    SingletonHungry() {
        std::cout << "【饿汉】SingletonHungry 构造函数执行" << std::endl;
    }
    // 防拷贝、防赋值（单例标配，禁止复制出第二个对象）
    SingletonHungry(const SingletonHungry&) = delete;
    SingletonHungry& operator=(const SingletonHungry&) = delete;

    // ✅ 重点：静态成员变量，全局静态区，main之前就初始化完成
    static SingletonHungry instance;
};

// 类外初始化静态实例！（必须写这一行）
SingletonHungry SingletonHungry::instance;


int main() {
    std::cout << "==== 进入 main 函数 ====" << std::endl;

    SingletonHungry::GetInstance().Hello();
    SingletonHungry::GetInstance().Hello();

    return 0;
}
