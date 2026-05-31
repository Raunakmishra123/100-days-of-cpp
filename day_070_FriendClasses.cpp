#include <iostream>

class A {
private: int value = 42;
    friend class B;
};
class B {
public: void showA(A a) { std::cout << a.value << std::endl; }
};

int main() {
    A a; B b; b.showA(a);
    return 0;
}
