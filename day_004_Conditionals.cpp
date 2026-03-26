#include <iostream>

int main() {
    int score = 85;
    if (score >= 90) {
        std::cout << "Grade A" << std::endl;
    } else if (score >= 80) {
        std::cout << "Grade B" << std::endl;
    } else {
        std::cout << "Pass" << std::endl;
    }
    return 0;
}
