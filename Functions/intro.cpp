#include <iostream>
using namespace std;

int main() {
    // ========== 3D ARRAY INTRODUCTION ==========
    
    // Declaration of a 3D array
    // Syntax: datatype arrayName[rows][columns][depth];
    // Example: int arr[3][4][2];
    // This creates a 3D array with 3 "tables", each table has 4 rows and 2 columns
    
    cout << "===== 3D ARRAY CONCEPTS =====" << endl << endl;
    
    // 1. DECLARATION AND INITIALIZATION
    cout << "1. Declaration and Initialization:" << endl;
    
    // Method 1: Declaration with initialization
    int arr[2][3][2] = {
        { {1, 2}, {3, 4}, {5, 6} },      // First 2D array (table)
        { {7, 8}, {9, 10}, {11, 12} }    // Second 2D array (table)
    };
    
    cout << "3D Array [2][3][2] created successfully" << endl << endl;
    
    
    // 2. ACCESSING ELEMENTS
    cout << "2. Accessing Elements:" << endl;
    cout << "Element at arr[0][1][0] = " << arr[0][1][0] << endl;
    cout << "Element at arr[1][2][1] = " << arr[1][2][1] << endl << endl;
    
    
    // 3. PRINTING THE ENTIRE 3D ARRAY
    cout << "3. Printing Entire 3D Array:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "\nTable " << i << ":" << endl;
        for (int j = 0; j < 3; j++) {
            cout << "Row " << j << ": ";
            for (int k = 0; k < 2; k++) {
                cout << arr[i][j][k] << " ";
            }
            cout << endl;
        }
    }
    cout << endl;
    
    
    // 4. MODIFYING ELEMENTS
    cout << "4. Modifying Elements:" << endl;
    arr[0][0][0] = 100;
    cout << "Changed arr[0][0][0] to: " << arr[0][0][0] << endl << endl;
    
    
    // 5. 3D ARRAY WITHOUT INITIALIZATION
    cout << "5. 3D Array Without Initialization:" << endl;
    int matrix[2][2][2];  // Contains garbage values
    
    // Initialize using loops
    int value = 1;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                matrix[i][j][k] = value++;
            }
        }
    }
    
    cout << "Matrix initialized with loop:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "Layer " << i << ":" << endl;
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cout << matrix[i][j][k] << " ";
            }
            cout << endl;
        }
    }
    cout << endl;
    
    
    // 6. 3D ARRAY SIZE AND MEMORY
    cout << "6. Size and Memory Information:" << endl;
    cout << "Size of arr (bytes): " << sizeof(arr) << endl;
    cout << "Total elements in arr: " << (2 * 3 * 2) << endl;
    cout << "Size of one int: " << sizeof(int) << " bytes" << endl << endl;
    
    
    // 7. PRACTICAL EXAMPLE: Storing student grades for 3 classes, 2 students, 4 subjects
    cout << "7. Practical Example - Student Grades:" << endl;
    int grades[3][2][4] = {
        { {85, 90, 78, 92}, {88, 91, 79, 95} },      // Class 1
        { {92, 88, 85, 90}, {78, 82, 88, 85} },      // Class 2
        { {95, 93, 91, 94}, {82, 87, 89, 91} }       // Class 3
    };
    
    cout << "Class 1, Student 1, Subject 1 Grade: " << grades[0][0][0] << endl;
    cout << "Class 2, Student 2, Subject 3 Grade: " << grades[1][1][2] << endl;
    cout << "Class 3, Student 1, Subject 4 Grade: " << grades[2][0][3] << endl << endl;
    
    
    return 0;
}
