#include <iostream>

void printSize(int arr[]) {
    std::cout << "Inside func (decayed to pointer): " << sizeof(arr) << std::endl;
}

int main() {
    int arr[5] = {1,2,3,4,5};
    std::cout << "In main: " << sizeof(arr) << std::endl;
    printSize(arr);
    return 0;
}
