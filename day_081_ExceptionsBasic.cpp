#include <iostream>

int main() {
    try {
        throw std::runtime_error("Error occurred");
    } catch (const std::exception &e) {
        std::cout << e.what() << std::endl;
    }
    return 0;
}
