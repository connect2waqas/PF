#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

class BankAccount {
private:
    string name;
    int accountNumber;
    float balance;
    string accountType;

public:
    void createAccount() {
        cout << "\n--- Create New Account ---\n";
        cout << "Enter Account Holder Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Account Type (Savings/Current): ";
        cin >> accountType;
        cout << "Enter Initial Deposit: ";
        cin >> balance;
        cout << "\nAccount Created Successfully!\n";
    }

    void deposit() {
        float amount;
        cout << "\nEnter amount to deposit: ";
        cin >> amount;
        if(amount > 0) {
            balance += amount;
            cout << "Deposit Successful! New Balance: $" << balance << endl;
        } else {
            cout << "Invalid amount!\n";
        }
    }

    void withdraw() {
        float amount;
        cout << "\nEnter amount to withdraw: ";
        cin >> amount;
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal Successful! New Balance: $" << balance << endl;
        } else if(amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }

    void display() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder: " << name << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Type: " << accountType << endl;
        cout << "Balance: $" << fixed << setprecision(2) << balance << endl;
    }

    float getBalance() {
        return balance;
    }

    int getAccountNumber() {
        return accountNumber;
    }
};

int main() {
    BankAccount accounts[10];
    int choice, count = 0, searchAcc;
    bool found;
    
    cout << "========================================\n";
    cout << "     SIMPLE BANK MANAGEMENT SYSTEM\n";
    cout << "========================================\n";
    
    do {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Create New Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Display Account Details\n";
        cout << "6. Exit\n";
        cout << "===============================\n";
        cout << "Enter your choice (1-6): ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                if(count < 10) {
                    accounts[count].createAccount();
                    count++;
                } else {
                    cout << "Maximum accounts reached!\n";
                }
                break;
                
            case 2:
                cout << "\nEnter Account Number: ";
                cin >> searchAcc;
                found = false;
                for(int i = 0; i < count; i++) {
                    if(accounts[i].getAccountNumber() == searchAcc) {
                        accounts[i].deposit();
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "Account not found!\n";
                break;
                
            case 3:
                cout << "\nEnter Account Number: ";
                cin >> searchAcc;
                found = false;
                for(int i = 0; i < count; i++) {
                    if(accounts[i].getAccountNumber() == searchAcc) {
                        accounts[i].withdraw();
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "Account not found!\n";
                break;
                
            case 4:
                cout << "\nEnter Account Number: ";
                cin >> searchAcc;
                found = false;
                for(int i = 0; i < count; i++) {
                    if(accounts[i].getAccountNumber() == searchAcc) {
                        cout << "Current Balance: $" << accounts[i].getBalance() << endl;
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "Account not found!\n";
                break;
                
            case 5:
                cout << "\nEnter Account Number: ";
                cin >> searchAcc;
                found = false;
                for(int i = 0; i < count; i++) {
                    if(accounts[i].getAccountNumber() == searchAcc) {
                        accounts[i].display();
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "Account not found!\n";
                break;
                
            case 6:
                cout << "\nThank you for using our Banking System!\n";
                cout << "Have a nice day!\n";
                break;
                
            default:
                cout << "Invalid choice! Please try again.\n";
        }
        
    } while(choice != 6);
    
    return 0;
}