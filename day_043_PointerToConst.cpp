#include <iostream>

int main() {
    int x = 10;
    int * const ptr = &x;
    *ptr = 20;
    std::cout << "Val: " << x << std::endl;
    return 0;
}
