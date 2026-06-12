#include <iostream>

class MyException : public std::exception {
public: const char* what() const noexcept override { return "My custom error"; }
};

int main() {
    try { throw MyException(); }
    catch (const MyException &e) { std::cout << e.what() << std::endl; }
    return 0;
}
