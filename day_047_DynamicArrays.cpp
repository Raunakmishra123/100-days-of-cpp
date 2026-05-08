#include <iostream>

int main() {
    int *arr = new int[5]{1,2,3,4,5};
    std::cout << "Arr[2]: " << arr[2] << std::endl;
    delete[] arr;
    return 0;
}
