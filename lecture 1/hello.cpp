#include <iostream> 
#include <string>   
using namespace std;
int main(){
    int y;
    cout << "Enter your age: ";
    cin >> y; 
    if (y >12){
        cout << "Good";
    }
    else if (y < 11){
        cout <<"Good morning";
    }
    else {
        cout << "Good evening";
    }