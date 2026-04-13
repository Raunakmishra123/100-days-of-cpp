#include <iostream>

double add(double a, double b) { return a + b; }
int add(int a, int b) { return a + b; }

int main() {
    std::cout << "Int: " << add(2, 3) << " Double: " << add(1.5, 2.5) << std::endl;
    return 0;
}
