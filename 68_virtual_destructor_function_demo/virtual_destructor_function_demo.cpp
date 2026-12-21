#include <iostream>

class Base {
public:
    Base(){
        std::cout << "Base Constructor" << std::endl;
    }
    virtual ~Base() {
        std::cout << "Base Destructor" << std::endl;
    }
};
class Derive : public Base {
    private:
    int* array;
    public:
    Derive() {
        array = new int[5];
        std::cout << "Derive Constructor" << std::endl;
    }
    ~Derive() {
        delete[] array;
        std::cout << "Derive Destructor" << std::endl;
    }
};
int main(){
    // Base *base = new Base();
    // Derive *derive = new Derive();
    // delete base;
    // delete derive;
    Base *polly = new Derive();

    delete polly;




    return 0;
}
