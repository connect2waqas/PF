#include <iostream>
#include <iomanip>
using namespace std;

void inputMarks(int marks[], int size);
void calculateStats(int marks[], int size, int &highest, int &lowest, float &average);
void displayResults(int highest, int lowest, float average);

int main() {
    const int SIZE = 50;
    int marks[SIZE];
    int highest, lowest;
    float average;
    
    
    inputMarks(marks, SIZE);
    calculateStats(marks, SIZE, highest, lowest, average);
    displayResults(highest, lowest, average);
    
    return 0;
}

void inputMarks(int marks[], int size) {
    cout << "Enter marks for " << size << " students (0-100):\n";
    cout << "----------------------------------------\n";
    
    for(int i = 0; i < size; i++) {
        int mark;
        bool valid = false;
        
        // Input validation loop
        while(!valid) {
            cout << "Student " << setw(2) << (i+1) << ": ";
            cin >> mark;
            
            if(mark >= 0 && mark <= 100) {
                marks[i] = mark;
                valid = true;
            } else {
                cout << "Invalid! Enter marks between 0-100\n";
            }
        }
    }
}

void calculateStats(int marks[], int size, int &highest, int &lowest, float &average) {
    highest = marks[0];
    lowest = marks[0];
    int sum = 0;
    
    for(int i = 0; i < size; i++) {
        sum += marks[i];
        
        if(marks[i] > highest) {
            highest = marks[i];
        }
        
        if(marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    
    average = static_cast<float>(sum) / size;
}

void displayResults(int highest, int lowest, float average) {
    cout << "\n" << string(50, '=') << "\n";
    cout << "CLASS MARKS REPORT\n";
    cout << string(50, '=') << "\n";
    cout << "Highest Marks: " << setw(5) << highest << " / 100\n";
    cout << "Lowest Marks:  " << setw(5) << lowest << " / 100\n";
    cout << fixed << setprecision(2);
    cout << "Average Marks: " << setw(5) << average << " / 100\n";
    cout << string(50, '=') << "\n";
}