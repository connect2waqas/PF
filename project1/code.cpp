#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int THRESHOLD = 50000;

void inputSalaries(double **salaries, int deptCount, int empCount);
double* calculateAverages(double **salaries, int deptCount, int empCount);
string* evaluateStatus(double averages[], int deptCount);
void displayReport(double averages[], string status[], int deptCount);

int main() {
    int deptCount, empCount;
    
    cout << "      COMPANY PAYROLL SYSTEM          \n";

    cout << "Enter number of departments: ";
    cin >> deptCount;
    cout << "Enter number of employees per department: ";
    cin >> empCount;
    
    double **salaries = new double*[deptCount];
    for(int i = 0; i < deptCount; i++) {
        salaries[i] = new double[empCount];
    }
    
    inputSalaries(salaries, deptCount, empCount);
    double *averages = calculateAverages(salaries, deptCount, empCount);
    string *status = evaluateStatus(averages, deptCount);
    displayReport(averages, status, deptCount);
    
    for(int i = 0; i < deptCount; i++) {
        delete[] salaries[i];
    }
    delete[] salaries;
    
    if(averages) delete[] averages;
    if(status) delete[] status;
    
    return 0;
}

// FUNCTION 1: Input salaries with validation
void inputSalaries(double **salaries, int deptCount, int empCount) {

    cout << "ENTER EMPLOYEE SALARIES ";
    
    
    for(int i = 0; i < deptCount; i++) {
        cout << "DEPARTMENT " << (i+1) << ":\n";
        
        for(int j = 0; j < empCount; j++) {
            double salary;
            bool valid = false;
            
            while(!valid) {
                cout << "  Employee " << setw(2) << (j+1) << " salary: $";
                cin >> salary;
                
                if(cin.fail() || salary <= 0) {
                    cout << " Invalid! Enter positive number\n";
                    cin.clear();
                    cin.ignore(1000, '\n');
                } else {
                    salaries[i][j] = salary;
                    valid = true;
                }
            }
        }
    }
}

double* calculateAverages(double **salaries, int deptCount, int empCount) {
    if(deptCount <= 0 || empCount <= 0) return nullptr;
    
    double *averages = new double[deptCount];
    
    for(int i = 0; i < deptCount; i++) {
        double total = 0;
        for(int j = 0; j < empCount; j++) {
            total += salaries[i][j];
        }
        averages[i] = total / empCount;
    }
    
    return averages;
}

string* evaluateStatus(double averages[], int deptCount) {
    if(!averages || deptCount <= 0) return nullptr;
    
    string *status = new string[deptCount];
    
    for(int i = 0; i < deptCount; i++) {
        if(averages[i] > THRESHOLD) {
            status[i] = "Above Threshold";
        } else {
            status[i] = "Below Threshold";
        }
    }
    
    return status;
}

void displayReport(double averages[], string status[], int deptCount) {
    if(!averages || !status || deptCount <= 0) {
        cout << "Error: No data to display\n";
        return;
    }
    
    cout << "\n\n";

    cout << "PAYROLL DEPARTMENT REPORT \n";
    cout << "Company Threshold: $" << setw(7) << THRESHOLD << "\n";
    
    cout << fixed << setprecision(2);
    
    for(int i = 0; i < deptCount; i++) {
        cout << " Department " << setw(2) << (i+1) << ": \n";
        cout << "Average Salary: $" << setw(10) << averages[i] << "\n";
        cout << "Status:     " << setw(17) << status[i] << " \n";
        
        if(i < deptCount - 1) {
        }
    }
    
}