#include <iostream>
#include <vector>

int main() {
    std::vector<int> v = {1, 2, 3};
    v.push_back(4);
    for (int x : v) std::cout << x << " ";
    std::cout << std::endl;
    return 0;
}
