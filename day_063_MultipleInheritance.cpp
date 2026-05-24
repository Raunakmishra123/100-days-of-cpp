#include <iostream>

class Engine { public: void start() { std::cout << "Engine starting" << std::endl; } };
class GPS { public: void track() { std::cout << "GPS active" << std::endl; } };
class SmartCar : public Engine, public GPS {};

int main() {
    SmartCar c; c.start(); c.track();
    return 0;
}
