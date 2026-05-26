#include <iostream>

class Base {
public: virtual ~Base() { std::cout << "Base destructor" << std::endl; }
};
class Derived : public Base {
public: ~Derived() { std::cout << "Derived destructor" << std::endl; }
};

int main() {
    Base *b = new Derived();
    delete b;
    return 0;
}
