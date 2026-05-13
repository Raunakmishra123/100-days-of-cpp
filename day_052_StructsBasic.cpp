#include <iostream>

struct Student {
    std::string name;
    int age;
};

int main() {
    Student s = {"Bob", 20};
    std::cout << s.name << " is " << s.age << std::endl;
    return 0;
}
