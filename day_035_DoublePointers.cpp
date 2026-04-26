#include <iostream>

int main() {
    int val = 100;
    int *p1 = &val;
    int **p2 = &p1;
    std::cout << "Value: " << **p2 << std::endl;
    return 0;
}
