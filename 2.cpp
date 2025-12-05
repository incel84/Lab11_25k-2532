#include <iostream>
using namespace std;

class Student {
private:
    int id;
    string name;
    int grade;

public:
    Student(int i, string n, int g) {
        id = i;
        name = n;
        grade = g;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student s1(101, "Jawad", 12);
    s1.display();
}
