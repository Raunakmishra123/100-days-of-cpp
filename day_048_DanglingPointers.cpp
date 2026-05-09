#include <iostream>

int main() {
    int *p = new int(10);
    delete p;
    p = nullptr; // Avoiding dangling pointer
    return 0;
}
