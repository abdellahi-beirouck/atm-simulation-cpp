#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string PIN = "0101";
    string pin;
    int tries = 0, choice = 0;
    long balance = 5000, amount = 0;
    bool isAuthenticated = false;

    do {
        cout << "Enter your PIN : ";
        cin >> pin;
        tries++;

        if (pin == PIN) {
            isAuthenticated = true;
        } else if (tries < 3) {
            cout << "\nWrong PIN. You have " << (3 - tries) << " tries left." << endl;
        }
    } while (!isAuthenticated && tries < 3);

    if (!isAuthenticated) {
        cout << "\nToo many wrong tries. Card blocked." << endl;
        cout << "Session ended. Goodbye." << endl;
        return 0;
    }
    
    cout << "\nWelcome, please select one of the following options :" << endl;

    do {
        cout << "\nYour Current Balance : " << balance << "$" << endl;
        cout << "\n1 : Withdraw" << endl;
        cout << "2 : Deposit" << endl;
        cout << "3 : Exit" << endl;
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
        }

        if (choice == 1) {
            cout << "\nChoose the amount to withdraw" << endl;
            cin >> amount;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                amount = 0;
            }

            if (amount > 0 && amount <= balance) {
                balance = balance - amount;
                cout << "\nTransaction Successful, Thank You." << endl;
            } else {
                cout << "\nError, choose another amount." << endl;
            }

        } else if (choice == 2) {
            cout << "\nChoose the amount to deposit" << endl;
            cin >> amount;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                amount = 0;
            }

            if (amount > 0) {
                balance = balance + amount;
                cout << "\nTransaction Successful, Thank You." << endl;
            } else {
                cout << "\nError, choose another amount." << endl;
            }

        } else if (choice != 3) {
            cout << "\nError, select one of the 3 options." << endl;
        }

    } while (choice != 3);

    cout << "\nSession ended. Goodbye." << endl;

    return 0;
}
