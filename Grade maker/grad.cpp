#include <iostream>
using namespace std;

int main(){
    int marks;
    cout<<"Enter Your marks: ";
    cin>> marks;
    if(marks >= 85){
        cout << "Grade: A-1";
    }
    else if(marks > 70 & marks < 85){
        cout<< "Grade: A";
    }
    else if (marks > 55 & marks < 70){
        cout << "Grade: B";
    }
    else if (marks < 50){
        cout << "Grade: D";
    
    }
    else{
        cout <<"Student marks is not found! ";
    }
    return 0;
}