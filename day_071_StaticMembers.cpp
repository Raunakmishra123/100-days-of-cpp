#include <iostream>

class Test {
public: static int objectCount;
    Test() { objectCount++; }
};
int Test::objectCount = 0;

int main() {
    Test t1; Test t2;
    std::cout << Test::objectCount << std::endl;
    return 0;
}
