#include <iostream>

int main() {
    int n = 5;
    long factorial = 1;
    for (int i = 1; i <= n; ++i) factorial *= i;
    std::cout << "Factorial: " << factorial << std::endl;
    return 0;
}
