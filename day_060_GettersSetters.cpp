#include <iostream>

class Person {
private: std::string name;
public:
    void setName(std::string n) { name = n; }
    std::string getName() { return name; }
};

int main() {
    Person p; p.setName("Alice");
    std::cout << p.getName() << std::endl;
    return 0;
}
