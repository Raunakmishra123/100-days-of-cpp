#include <iostream>

int main() {
    for (int i = 1; i <= 10; ++i) {
        if (i == 5) continue;
        if (i == 8) break;
        std::cout << i << " ";
    }
    std::cout << std::endl;
    return 0;
}
