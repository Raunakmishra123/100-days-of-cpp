#include <iostream>

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    std::cout << "Fib(6): " << fib(6) << std::endl;
    return 0;
}
