#include <iostream>

class Account {
private:
    double balance = 0;
public:
    void deposit(double val) { if (val > 0) balance += val; }
    double getBalance() { return balance; }
};

int main() {
    Account acc; acc.deposit(500);
    std::cout << acc.getBalance() << std::endl;
    return 0;
}
