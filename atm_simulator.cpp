#include <iostream>
using namespace std;

void displayMenu();
double checkBalance(double balance);
void deposit(double &balance, double amount);
void withdraw(double &balance, double amount);

int main() {
    double balance = 0.0;
    int choice;
    double amount;

    cout << "Welcome to the ATM!" << endl;
    
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 4) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid choice. Please select a number from 1 to 4." << endl;
            continue;
        }

        switch (choice) {
            case 1:
            cout << "Your current balance is: $" << checkBalance(balance) << endl;
            break;

            case 2:
            cout << "Enter amount to deposit: $";
            cin >> amount;

            if (amount < 0) {
                cout << "Error: Cannot deposit a negative amount." << endl;
            } else {
                deposit(balance, amount);
                cout << "Deposit successful. New balance: $" << balance << endl;
            }
            break;

            case 3:
            cout << "Enter amount to withdraw: $";
            cin >> amount;

            if (amount < 0) {
                cout << "Error: Cannot withdraw a negative amount." << endl;
            } else if (amount > balance) {
                cout << "Error: Insufficient funds. Withdrawal denied." << endl;
            } else {
                withdraw(balance, amount);
                cout << "Withdrawal succesful. New balance: $" << balance << endl;
            }
            break;

            case 4:
            cout << "Thank you for using the ATM. Goodbye!" << endl;
            break;
    }

    cout << endl;

} while (choice != 4);

return 0;
}

void displayMenu() {
    cout << "------------------" << endl;
    cout << "1. Check Balance" << endl;
    cout << "2. Deposit Money" << endl;
    cout << "3. Withdraw Money" << endl;
    cout << "4. Exit" << endl;
    cout << "------------------" << endl;
 }
//Returns current balance
 double checkBalance(double balance) {
    return balance;
 }
//Adds to balance
 void deposit(double &balance, double amount) {
    balance += amount;
 }
//Subtracts from balance
 void withdraw(double &balance, double amount) {
    balance -= amount;
 }