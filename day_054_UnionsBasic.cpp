#include <iostream>

union Data {
    int i;
    float f;
};

int main() {
    Data d; d.i = 10;
    std::cout << "Int: " << d.i << std::endl;
    return 0;
}
