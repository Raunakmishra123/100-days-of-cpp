#include <iostream>

class Shape {
public: virtual void draw() = 0; // Pure virtual function
};
class Line : public Shape {
public: void draw() override { std::cout << "Drawing line" << std::endl; }
};

int main() {
    Line l; l.draw();
    return 0;
}
