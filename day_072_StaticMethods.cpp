#include <iostream>

class Utility {
public: static int cube(int x) { return x * x * x; }
};

int main() {
    std::cout << Utility::cube(3) << std::endl;
    return 0;
}
