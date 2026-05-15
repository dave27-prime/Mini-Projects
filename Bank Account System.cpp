#include <iostream>
using namespace std;

class BankAccount {
private:
    string name;
    int accountNumber;
    float balance;

public:
    void createAccount() {
        cout << "\nEnter Account Holder Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Initial Balance: ";
        cin >> balance;

        cout << "\nAccount Created Successfully!\n";
    }

    void depositMoney() {
        float amount;

        cout << "\nEnter Amount to Deposit: ";
        cin >> amount;

        balance = balance + amount;

        cout << "Money Deposited Successfully!\n";
    }

    void withdrawMoney() {
        float amount;

        cout << "\nEnter Amount to Withdraw: ";
        cin >> amount;

        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        }
        else {
            balance = balance - amount;
            cout << "Money Withdrawn Successfully!\n";
        }
    }

    void displayAccount() {
        cout << "\n===== ACCOUNT DETAILS =====\n";
        cout << "Account Holder Name: " << name << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;

    int choice;

    do {
        cout << "\n===== BANK ACCOUNT SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Display Account Details\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            account.createAccount();
            break;

        case 2:
            account.depositMoney();
            break;

        case 3:
            account.withdrawMoney();
            break;

        case 4:
            account.displayAccount();
            break;

        case 5:
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}

