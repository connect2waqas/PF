#include <iostream>
using namespace std;

int main(){
    int Total, Math, Programming, Statistics, Culculus, DLD, Percentage;
    cout <<"Enter marks For Math: ";
    cin >> Math;
    cout <<"Enter marks For Programming: ";
    cin >> Programming;
    cout <<"Enter Marks For Statistics: ";
    cin >> Statistics;
    cout <<"Enter Marks For Culculus: ";
    cin >> Culculus;
    cout <<"Enter Marks For DLD: ";
    cin >> DLD;
    Total = Math + Programming + Statistics + Culculus + DLD;
    Percentage = (Total * 100) / 500;
    if (Percentage >= 85){
        cout << "You got Grade: A";
    }
    else if (Percentage >= 70){
        cout <<"You got Grade: B";
    }
    else if (Percentage >= 50){
        cout <<"You got Grade: C";
    }
    else if(Percentage < 50){
        cout <<"You got Fail";
    }
    return 0;
}

```cpp
# Teriminal Output:
PS C:\Users\ztech.pk\OneDrive\Desktop\C++ Programming\Assignments\Grading_System> g++ grad.cpp
PS C:\Users\ztech.pk\OneDrive\Desktop\C++ Programming\Assignments\Grading_System> ./a.exe
Enter marks For Math: 85
Enter marks For Programming: 42
Enter Marks For Statistics: 21
Enter Marks For Culculus: 95
Enter Marks For DLD: 49
You got Grade: C
PS C:\Users\ztech.pk\OneDrive\Desktop\C++ Programming\Assignments\Grading_System>