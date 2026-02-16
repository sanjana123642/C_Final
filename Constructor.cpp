#include <iostream>
using namespace std;

class BankAccount {
private:
    string name;
    int accountNumber;
    double balance;

public:
    // Constructor using initializer list
    BankAccount(string n, int accNum, double bal) 
        : name(n), accountNumber(accNum), balance(bal >= 0 ? bal : 0) 
    {
        if (bal < 0) {
            cout << "Invalid initial balance. Set to 0." << endl;
        }
        cout << "Account created successfully!" << endl;
    }

    // Deposit function
    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount." << endl;
            return;
        }

        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    // Withdraw function
    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount." << endl;
            return;
        }

        if (amount > balance) {
            cout << "Insufficient balance." << endl;
            return;
        }

        balance -= amount;
        cout << "Withdrawn: " << amount << endl;
    }

    // Getter function
    double getBalance() const {
        return balance;
    }

    // Display function (const because it does not modify data)
    void display() const {
        cout << "\nAccount Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << "Account closed for " << name << endl;
    }
};

int main() {
    string name;
    int accNo;
    double initialBalance;

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Account Number: ";
    cin >> accNo;

    cout << "Enter Initial Balance: ";
    cin >> initialBalance;

    BankAccount acc1(name, accNo, initialBalance);

    int choice;
    double amount;

    do {
        cout << "\n---- MENU ----" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Display Details" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                acc1.deposit(amount);
                break;

            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                acc1.withdraw(amount);
                break;

            case 3:
                acc1.display();
                break;

            case 4:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    } while (choice != 4);

    return 0;
}
