#include <iostream>

class Base {
public: virtual ~Base() { std::cout << "Base destroyed" << std::endl; }
};
class Derived : public Base {
public: ~Derived() { std::cout << "Derived destroyed" << std::endl; }
};

int main() {
    Base *ptr = new Derived(); delete ptr;
    return 0;
}
