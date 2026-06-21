#include <iostream>
#include <set>

int main() {
    std::set<int> s = {5, 2, 5, 1};
    for (int x : s) std::cout << x << " "; // Sorted, unique: 1 2 5
    std::cout << std::endl;
    return 0;
}
