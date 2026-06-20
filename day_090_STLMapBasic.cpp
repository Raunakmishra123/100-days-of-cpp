#include <iostream>
#include <map>

int main() {
    std::map<std::string, int> ages;
    ages["Alice"] = 25;
    std::cout << ages["Alice"] << std::endl;
    return 0;
}
