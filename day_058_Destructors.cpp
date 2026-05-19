#include <iostream>

class Resource {
public:
    Resource() { std::cout << "Created" << std::endl; }
    ~Resource() { std::cout << "Destroyed" << std::endl; }
};

int main() {
    { Resource r; }
    return 0;
}
