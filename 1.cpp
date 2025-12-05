#include <iostream>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    BankAccount(string n, double b) {
        name = n;
        balance = b;
        cout << "Account created for " << name << endl;
    }
};

int main() {
    BankAccount acc("Jawad", 5000);
}
