#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;
public:

    BankAccount(string n, double b) : name(n) {
        cout << "Constructor called for " << name << endl;
        if (b < 0) {
            throw invalid_argument("Account cannot be created with negative balance!");
        }
        balance = b;
        cout << "Account was succesfully created for " << name
            << " with balance: " << balance << endl;
    }


    ~BankAccount() {
        cout << "Destructor called for " << name << endl;
    }


    void withdraw(double amount) {
        if (amount > balance) {
            throw runtime_error("Insufficient Balance!");
        }
        balance -= amount;
        cout << "Amount succesfully withdrawn! New balance is: " << balance << endl;
    }


    void display() {
        cout << "Account: " << name << ", Balance: " << balance << endl;
    }
};

int main() {
    BankAccount* account = nullptr;


    try {
        account = new BankAccount("Nimra", -10000);
    }
    catch (invalid_argument& e) {
        cout << "Error!: " << e.what() << endl;
        delete account;
    }

    cout << "--------------------------" << endl;


    try {
        account = new BankAccount("Fizza", 35000);
        account->display();


        account->withdraw(18000);


        account->withdraw(6500);
    }
    catch (invalid_argument& e) {
        cout << "Error while creating account: " << e.what() << endl;
    }
    catch (runtime_error& e) {
        cout << "Withdrawal error: " << e.what() << endl;
    }


    delete account;

    return 0;
}
       