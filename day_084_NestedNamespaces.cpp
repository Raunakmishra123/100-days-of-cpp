#include <iostream>

namespace Outer { namespace Inner { void run() { std::cout << "Running" << std::endl; } } }

int main() {
    Outer::Inner::run();
    return 0;
}
