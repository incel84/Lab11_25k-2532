#include <iostream>
using namespace std;

class Employee {
protected:
    int employeeID;
    float salary;
};

class PartTimeEmployee : protected Employee {
public:
    PartTimeEmployee(int id, float ratePerHour) {
        employeeID = id;
        salary = ratePerHour;
    }

    void calcSalary(int hours) {
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary * hours << endl;
    }
};

int main() {
    PartTimeEmployee p(10, 500);
    p.calcSalary(6);
}
