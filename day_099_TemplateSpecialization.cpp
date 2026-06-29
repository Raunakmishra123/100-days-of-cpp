#include <iostream>

template <typename T> class Info { public: void print() { std::cout << "Generic" << std::endl; } };
template <> class Info<int> { public: void print() { std::cout << "Integer Specialization" << std::endl; } };

int main() {
    Info<double> i1; i1.print();
    Info<int> i2; i2.print();
    return 0;
}
