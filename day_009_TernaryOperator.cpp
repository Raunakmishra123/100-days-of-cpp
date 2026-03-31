#include <iostream>

int main() {
    int age = 19;
    std::string status = (age >= 18) ? "Adult" : "Minor";
    std::cout << "Status: " << status << std::endl;
    return 0;
}
