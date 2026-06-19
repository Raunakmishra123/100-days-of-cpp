#include <iostream>
#include <list>

int main() {
    std::list<int> l = {1, 2, 3};
    l.push_front(0);
    for (int x : l) std::cout << x << " ";
    std::cout << std::endl;
    return 0;
}
