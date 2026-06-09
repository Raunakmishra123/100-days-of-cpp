#include <iostream>

class A { public: int val = 10; };
class B : virtual public A {};
class C : virtual public A {};
class D : public B, public C {};

int main() {
    D d;
    std::cout << d.val << std::endl;
    return 0;
}
