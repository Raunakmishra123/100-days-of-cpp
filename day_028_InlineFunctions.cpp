#include <iostream>

inline int square(int x) { return x * x; }

int main() {
    std::cout << "Square: " << square(5) << std::endl;
    return 0;
}
