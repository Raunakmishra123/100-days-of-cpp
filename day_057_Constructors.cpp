#include <iostream>

class Box {
public:
    int width;
    Box(int w) : width(w) {}
};

int main() {
    Box b(10);
    std::cout << b.width << std::endl;
    return 0;
}
