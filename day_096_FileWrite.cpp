#include <iostream>
#include <fstream>

int main() {
    std::ofstream out("log.txt");
    out << "C++ file writing sample";
    out.close();
    return 0;
}
