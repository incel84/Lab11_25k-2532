#include <iostream>
using namespace std;

class Area {
public:
    // Square
    int area(int side) {
        return side * side;
    }

    // Rectangle
    int area(int length, int width) {
        return length * width;
    }

    // Circle
    float area(float radius) {
        return 3.14 * radius * radius;
    }
};

int main() {
    Area a;

    cout << "Square: " << a.area(5) << endl;
    cout << "Rectangle: " << a.area(4, 6) << endl;
    cout << "Circle: " << a.area(3.5f) << endl;
}
