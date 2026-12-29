#include <iostream>
using namespace std;

int main() {
    int pin = 1234, enteredPin = 0, attempts = 0;
    int choice = 0, amount = 0, balance = 25000;

    cout << "*** Welcome to the ATM ***" << endl;

    // User gets 3 attempts to enter the correct PIN
    while (enteredPin != pin && attempts < 3) {
        cout << "Enter your PIN: ";
        cin >> enteredPin;
        attempts++;
    }

    if (enteredPin != pin) {
        cout << "Wrong PIN. Card blocked." << endl;
        return 0;
    }

    do {
        cout << "\n===== ATM MENU =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // Stop if the user types letters instead of numbers
        if (!cin) {
            cout << "Invalid input." << endl;
            break;
        }

        switch (choice) {
        case 1:
            cout << "Your balance is Rs. " << balance << endl;
            break;

        case 2:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            if (amount > 0) {
                balance = balance + amount;
                cout << "Deposit successful." << endl;
            } else {
                cout << "Invalid amount." << endl;
            }
            break;

        case 3:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (amount > 0 && amount <= balance) {
                balance = balance - amount;
                cout << "Please take your cash." << endl;
            } else {
                cout << "Invalid amount or low balance." << endl;
            }
            break;

        case 4:
            cout << "Thank you for using the ATM." << endl;
            break;

        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 4);


    
    return 0;
}
