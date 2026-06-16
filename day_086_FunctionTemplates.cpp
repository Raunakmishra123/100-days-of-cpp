#include <iostream>

template <typename T>
T getMax(T a, T b) { return (a > b) ? a : b; }

int main() {
    std::cout << getMax(10, 20) << " " << getMax(1.5, 0.5) << std::endl;
    return 0;
}
