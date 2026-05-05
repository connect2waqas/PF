/*
1. Algorithmic Design
Problem Definition:
Input: Prices of 10 products
Process: Calculate total and average price, then categorize the average
Output: Total price, average price, and price category


Algorithm Steps:
STEP 1: START
STEP 2: DECLARE variables for 10 prices, total, average
STEP 3: DISPLAY program title
STEP 4: INPUT 10 product prices from user
STEP 5: CALCULATE total = sum of all 10 prices
STEP 6: CALCULATE average = total / 10
STEP 7: DISPLAY total and average
STEP 8: CATEGORIZE average price:
        IF average > 500 THEN category = "High"
        ELSE IF average >= 200 THEN category = "Medium" 
        ELSE category = "Low"
STEP 9: DISPLAY category
STEP 10: END


Input-Process-Output Model:

INPUT           →         PROCESS          →         OUTPUT
10 product      →   Calculate total &      →   Total price
prices          →   average, categorize    →   Average price  
                →                          →   Price category


BEGIN Retail_Price_Analysis
    // Variable declaration
    DECLARE price1, price2, price3, price4, price5 AS FLOAT
    DECLARE price6, price7, price8, price9, price10 AS FLOAT
    DECLARE total, average AS FLOAT
    
    // Input phase
    PRINT "<=== Retail Store Price Analysis System ===>"
    
    PRINT "Enter price for product 1: "
    INPUT price1
    
    PRINT "Enter price for product 2: "
    INPUT price2
    
    PRINT "Enter price for product 3: "
    INPUT price3
    
    PRINT "Enter price for product 4: "
    INPUT price4
    
    PRINT "Enter price for product 5: "
    INPUT price5
    
    PRINT "Enter price for product 6: "
    INPUT price6
    
    PRINT "Enter price for product 7: "
    INPUT price7
    
    PRINT "Enter price for product 8: "
    INPUT price8
    
    PRINT "Enter price for product 9: "
    INPUT price9
    
    PRINT "Enter price for product 10: "
    INPUT price10
    
    // Processing phase
    total = price1 + price2 + price3 + price4 + price5 + 
            price6 + price7 + price8 + price9 + price10
    average = total / 10
    
    // Output phase
    PRINT "=== ANALYSIS RESULTS ==="
    PRINT "Total of all prices: $" + total
    PRINT "Average price: $" + average
    
    // Decision making
    IF average > 500 THEN
        PRINT "Category: High Average Price (Above $500)"
    ELSE IF average >= 200 THEN
        PRINT "Category: Medium Average Price ($200 - $500)"
    ELSE
        PRINT "Category: Low Average Price (Below $200)"
    END IF
END

Variables Required:
price1, price2, price3, ..., price10 → float
total → float
average → float
Data Type Justification:
Float for prices
Float for total
Float for average


Execution Process in Von-Neumann Architecture:

INPUT DEVICE
    ↓ (User types prices)
CPU - I/O Processing
    ↓ (Data transfer)
MEMORY - Variable Storage]
    ↓ (Instruction fetch)
CPU - Arithmetic Operations
    ↓ (Calculation results)  
MEMORY - Result Storage
    ↓ (Data retrieval)
CPU - Output Processing
    ↓ (Data transfer)
OUTPUT DEVICE



Program Execution Sequence:
Memory Address | Instruction           | Von-Neumann Component
---------------|-----------------------|------------------------
0x0000        | Load program          | Memory → Control Unit
0x0004        | Input price1          | I/O → Memory  
0x0008        | Input price2          | I/O → Memory
...           | ...                   | ...
0x0028        | Add prices            | ALU Operation
0x002C        | Store total           | ALU → Memory
0x0030        | Divide total/10       | ALU Operation  
0x0034        | Store average         | ALU → Memory
0x0038        | Compare average>500   | ALU Comparison
0x003C        | Conditional jump      | Control Unit
0x0040        | Output results        | Memory → I/O

*/



#include <iostream>
// #include <iomanip>
using namespace std;

int main() {
    float price1, price2, price3, price4, price5;
    float price6, price7, price8, price9, price10;
    float total, average;

    cout << "<=== Retail Store Price Analysis System ===>" << endl;
    
    cout << "Enter price for product 1: ";
    cin >> price1;

    cout << "Enter price for product 2: ";
    cin >> price2;
    
    cout << "Enter price for product 3: ";
    cin >> price3;
    
    cout << "Enter price for product 4: ";
    cin >> price4;
    
    cout << "Enter price for product 5: ";
    cin >> price5;
    
    cout << "Enter price for product 6: ";
    cin >> price6;
    
    cout << "Enter price for product 7: ";
    cin >> price7;
    
    cout << "Enter price for product 8: ";
    cin >> price8;
    
    cout << "Enter price for product 9: ";
    cin >> price9;
    
    cout << "Enter price for product 10: ";
    cin >> price10;
    
    total = price1 + price2 + price3 + price4 + price5 + 
            price6 + price7 + price8 + price9 + price10;
    average = total / 10;
    
    cout << "=== ANALYSIS RESULTS ===" << endl;
    cout << "Total of all prices: $" << total << endl;
    cout << "Average price: $" << average << endl;
    
    if(average > 500) {
        cout << "Category: High Average Price (Above $500)" << endl;
    }
    else if(average >= 200) {
        cout << "Category: Medium Average Price ($200 - $500)" << endl;
    }
    else {
        cout << "Category: Low Average Price (Below $200)" << endl;
    }
    
    return 0;
}
