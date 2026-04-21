#include <iostream>

void sayHello() { std::cout << "Hello!" << std::endl; }

int main() {
    void (*funcPtr)() = sayHello;
    funcPtr();
    return 0;
}
