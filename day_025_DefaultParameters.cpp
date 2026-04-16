#include <iostream>

void greet(std::string msg = "Guest") { std::cout << "Hello, " << msg << std::endl; }

int main() {
    greet();
    greet("Alice");
    return 0;
}
