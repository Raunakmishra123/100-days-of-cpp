#include <iostream>

struct Point { int x, y; };

int main() {
    Point p = {10, 20};
    Point *ptr = &p;
    std::cout << "x: " << ptr->x << std::endl;
    return 0;
}
