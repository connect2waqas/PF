#include <iostream>
// #include <string>
using namespace std;


// int main(){
//     int time;
//     int age;
//     int number = 20;
//     time = 20;
//     string Hello = (time < 18) ? "Good day." : "Good evening.\n";
//     cout << Hello ;
//     string even_number = (number % 2 == 0) ? "Even\n" : "Odd\n";
//     cout <<"The " <<number<< "is " << even_number;
//     cout << "Enter your age Here: ";
//     cin >> age;
//     string voter = (age >= 18 && age < 100) ? "You Can vote" : "You Cannot Vote";
//     cout << voter;
//     return 0;
// }

int main(){
    int year;
    cout << "Enter to check leap Year: ";
    cin >> year;
    if (year % 4 == 0){
        if (year % 100 == 0){
            if (year % 400 == 0){
                cout <<"Leap Year";
            }
            else{
                cout <<"Not a Leap Year";
            }
        }
        else{
            cout<<"Leap Year";
        }
    }
    else{
        cout <<"Not a Leap Year";
    }
    return 0;
}