#include <iostream>
#include <vector>

int main() {
    std::vector<int> v;
    v.push_back(1);
    std::cout << "Size: " << v.size() << " Capacity: " << v.capacity() << std::endl;
    return 0;
}
