#include <iostream>
using namespace std;

class Animal {
public:
    string name;

    Animal(string n) {
        name = n;
    }

    void makeSound() {
        cout << name << " makes a sound." << endl;
    }
};

class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}

    void bark() {
        cout << name << " is barking!" << endl;
    }
};

int main() {
    Animal a("Generic Animal");
    a.makeSound();

    Dog d("Tommy");
    d.makeSound(); 
    d.bark();
}
