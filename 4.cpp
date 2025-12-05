#include <iostream>
using namespace std;

class Vehicle {
public:
    string brand;
    int speed;
};

class Car : public Vehicle {
public:
    int numberOfDoors;
};

int main() {
    Car c;
    c.brand = "Toyota";
    c.speed = 180;
    c.numberOfDoors = 4;

    cout << "Brand: " << c.brand << endl;
    cout << "Speed: " << c.speed << endl;
    cout << "Doors: " << c.numberOfDoors << endl;
}
