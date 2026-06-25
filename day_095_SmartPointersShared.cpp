#include <iostream>
#include <memory>

int main() {
    std::shared_ptr<int> p1 = std::make_shared<int>(200);
    std::shared_ptr<int> p2 = p1;
    std::cout << "Ref count: " << p1.use_count() << std::endl;
    return 0;
}
