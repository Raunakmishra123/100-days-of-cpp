#include <iostream>

class Car {
public:
    std::string model;
    void drive() { std::cout << model << " is driving" << std::endl; }
};

int main() {
    Car c; c.model = "Sedan"; c.drive();
    return 0;
}
