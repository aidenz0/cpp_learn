#include <iostream>

class SingletonLazy {
public:
    static SingletonLazy& GetInstance() {
        // 第一次调用Get的时候，才会构造这个对象
        static SingletonLazy instance;
        return instance;
    }

    void Hello() {
        std::cout << "Hello 懒汉梅耶斯单例" << std::endl;
    }

private:
    SingletonLazy() {
        std::cout << "【懒汉】SingletonLazy 构造函数执行" << std::endl;
    }
    SingletonLazy(const SingletonLazy&) = delete;
    SingletonLazy& operator=(const SingletonLazy&) = delete;
};


int main() {
    std::cout << "==== 进入 main 函数 ====" << std::endl;
    std::cout << "准备第一次调用 GetInstance..." << std::endl;

    SingletonLazy::GetInstance().Hello();
    SingletonLazy::GetInstance().Hello();

    return 0;
}
