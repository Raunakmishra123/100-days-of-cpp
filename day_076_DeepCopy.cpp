#include <iostream>

class Deep {
public: int *data;
    Deep(int d) { data = new int(d); }
    Deep(const Deep &source) { data = new int(*source.data); }
    ~Deep() { delete data; }
};

int main() {
    Deep d1(100);
    Deep d2 = d1; // Safe deep copy
    return 0;
}
