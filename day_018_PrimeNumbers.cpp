#include <iostream>

int main() {
    int num = 29;
    bool isPrime = true;
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0) { isPrime = false; break; }
    }
    std::cout << num << (isPrime ? " is prime" : " is not prime") << std::endl;
    return 0;
}
