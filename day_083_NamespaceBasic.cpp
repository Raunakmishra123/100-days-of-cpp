#include <iostream>

namespace First { void show() { std::cout << "First" << std::endl; } }

int main() {
    First::show();
    return 0;
}
