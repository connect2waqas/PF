#include <iostream>
using namespace std;

int main(){
    int marks;
    cout << "Enter your marks: ";
    cin >> marks;
    switch (marks){
    case 85:
    cout << "You Got Grade: A";
        break;
    case 75:
    cout << "You got Grade: B";
    break;
    case 50:
    cout << "You got grade: C";
    break;
    case 40:
    cout << "You got grade: c";
    break;
    default:
    cout << "Fail";
        
    }

}