#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream in("log.txt");
    std::string line;
    if (std::getline(in, line)) std::cout << line << std::endl;
    in.close();
    return 0;
}
