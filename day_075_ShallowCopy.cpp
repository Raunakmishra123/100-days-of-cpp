#include <iostream>

class Shallow {
public: int *data;
    Shallow(int d) { data = new int(d); }
    Shallow(const Shallow &source) : data(source.data) {}
    ~Shallow() { delete data; }
};

int main() {
    Shallow s1(100);
    // Copying s1 would create double deletion issues due to shallow copying
    return 0;
}
