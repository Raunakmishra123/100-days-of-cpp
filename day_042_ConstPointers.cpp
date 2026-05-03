#include <iostream>

int main() {
    int x = 10;
    const int *ptr = &x;
    std::cout << "Val: " << *ptr << std::endl;
    return 0;
}
