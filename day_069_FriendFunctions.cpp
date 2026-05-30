#include <iostream>

class Box {
private: int width = 10;
    friend void printWidth(Box b);
};
void printWidth(Box b) { std::cout << b.width << std::endl; }

int main() {
    Box b; printWidth(b);
    return 0;
}
