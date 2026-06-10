#include <iostream>

class Printable {
public: virtual void print() = 0;
};
class Document : public Printable {
public: void print() override { std::cout << "Printing document" << std::endl; }
};

int main() {
    Document d; d.print();
    return 0;
}
