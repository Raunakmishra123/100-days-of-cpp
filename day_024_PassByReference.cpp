#include <iostream>

void update(int &val) { val = 100; }

int main() {
    int num = 10;
    update(num);
    std::cout << "Num: " << num << std::endl;
    return 0;
}
