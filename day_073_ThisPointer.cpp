#include <iostream>

class Dummy {
private: int num;
public: void setNum(int num) { this->num = num; }
};

int main() {
    Dummy d; d.setNum(10);
    return 0;
}
