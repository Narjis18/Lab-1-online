// Lab 7 - Task 4: Bank System (Part a + Part b)
#include <iostream>
#include <string>
using namespace std;

double withdraw(double balance) {
    double amount;
    cout << "\n\t>> How much would you like to withdraw? ";
    cin >> amount;
    return balance - amount;
}

double deposit(double balance) {
    double amount;
    cout << "\n\t>> How much would you like to deposit? ";
    cin >> amount;
    return balance + amount;
}

// view #1: shows the current balance
void view(double balance) {
    cout << "\n- Your current balance is : " << balance << " S.R" << endl;
}

// view #2 (overloaded): shows name, old and new balance
void view(string name, double oldBalance, double newBalance) {
    cout << "\n\tCustomer name : " << name << endl;
    cout << "\t- Old Balance: " << oldBalance << " S.R" << endl;
    cout << "\t- New Balance: " << newBalance << " S.R" << endl;
    cout << "\t*************************************" << endl;
}

int main() {
    string name;
    double balance = 10000, oldBalance;
    char choice;

    cout << "\t*** Bank System ***" << endl;
    cout << "\n>> Please type your name: ";
    getline(cin, name);

    // Part (b): repeat the menu until the user enters 'e'
    do {
        view(balance);

        cout << "\n>> Please choose a task :" << endl;
        cout << "\t w - withdraw" << endl;
        cout << "\t d - deposit" << endl;
        cout << "\t e - exit" << endl;
        cout << "\t >> ";
        cin >> choice;

        switch (choice) {
            case 'w':
            case 'W':
                oldBalance = balance;
                balance = withdraw(balance);
                view(name, oldBalance, balance);
                break;
            case 'd':
            case 'D':
                oldBalance = balance;
                balance = deposit(balance);
                view(name, oldBalance, balance);
                break;
            case 'e':
            case 'E':
                break;
            default:
                cout << "\nError: Invalid choice!!" << endl;
        }
    } while (choice != 'e' && choice != 'E');

    return 0;
}
