#include <iostream>

class Move {
public: int *data;
    Move(int d) { data = new int(d); }
    Move(Move &&source) noexcept : data(source.data) { source.data = nullptr; }
    ~Move() { delete data; }
};

int main() {
    Move m1(10);
    Move m2 = std::move(m1);
    return 0;
}
