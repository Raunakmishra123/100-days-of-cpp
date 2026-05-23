#include <iostream>

class Parent {
protected: int id = 99;
};
class Child : public Parent {
public: void show() { std::cout << "ID: " << id << std::endl; }
};

int main() {
    Child c; c.show();
    return 0;
}
