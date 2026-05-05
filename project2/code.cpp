#include <iostream>
#include <iomanip>
using namespace std;


void displayMenu();
int addItem(float prices[], int count);
void displayTotal(float prices[], int count);
void displayAverage(float prices[], int count);
void displayHighest(float prices[], int count);

int main() {
    float prices[100];
    int count = 0;
    int choice;
    
    do {
        displayMenu();
        cout << "Enter your choice (1-5): ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                count = addItem(prices, count);
                break;
            case 2:
                displayTotal(prices, count);
                break;
            case 3:
                displayAverage(prices, count);
                break;
            case 4:
                displayHighest(prices, count);
                break;
            case 5:
                cout << "\nThank you for shopping! Visit again!\n";
                break;
            default:
                cout << "Invalid choice! Please enter 1-5.\n";
        }
        
        if(choice != 5) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
        
    } while(choice != 5);
    
    return 0;
}

// Function to display menu
void displayMenu() {
    cout << "\n===== RETAIL SHOP MENU =====\n";
    cout << "1. Add Item\n";
    cout << "2. Display Total\n";
    cout << "3. Display Average\n";
    cout << "4. Display Highest Price\n";
    cout << "5. Exit\n";
    cout << "============================\n";
}

// Function to add item
int addItem(float prices[], int count) {
    if(count < 100) {
        float price;
        cout << "Enter item price: $";
        cin >> price;
        
        if(price > 0) {
            prices[count] = price;
            cout << "Item added successfully!\n";
            return count + 1;
        } else {
            cout << "Invalid price! Must be positive.\n";
            return count;
        }
    } else {
        cout << "Maximum limit reached (100 items)\n";
        return count;
    }
}

// Function to display total
void displayTotal(float prices[], int count) {
    if(count == 0) {
        cout << "No items added yet.\n";
    } else {
        float total = 0;
        for(int i = 0; i < count; i++) {
            total += prices[i];
        }
        cout << fixed << setprecision(2);
        cout << "Total Price: $" << total << endl;
    }
}

// Function to display average
void displayAverage(float prices[], int count) {
    if(count == 0) {
        cout << "No items added yet.\n";
    } else {
        float total = 0;
        for(int i = 0; i < count; i++) {
            total += prices[i];
        }
        float average = total / count;
        cout << fixed << setprecision(2);
        cout << "Average Price: $" << average << endl;
    }
}

// Function to display highest price
void displayHighest(float prices[], int count) {
    if(count == 0) {
        cout << "No items added yet.\n";
    } else {
        float highest = prices[0];
        for(int i = 1; i < count; i++) {
            if(prices[i] > highest) {
                highest = prices[i];
            }
        }
        cout << fixed << setprecision(2);
        cout << "Highest Price: $" << highest << endl;
    }
}