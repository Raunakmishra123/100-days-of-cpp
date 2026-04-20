#include <iostream>

void counter() {
    static int count = 0;
    ++count;
    std::cout << count << " ";
}

int main() {
    counter(); counter(); counter();
    std::cout << std::endl;
    return 0;
}
