#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> v = {40, 10, 30, 20};
    std::sort(v.begin(), v.end());
    for (int x : v) std::cout << x << " ";
    std::cout << std::endl;
    return 0;
}
