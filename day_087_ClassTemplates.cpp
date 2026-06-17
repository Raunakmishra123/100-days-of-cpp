#include <iostream>

template <class T>
class Number {
private: T num;
public: Number(T n) : num(n) {}
    T getNum() { return num; }
};

int main() {
    Number<int> n(42);
    std::cout << n.getNum() << std::endl;
    return 0;
}
