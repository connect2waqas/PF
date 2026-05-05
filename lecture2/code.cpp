#include <iostream>
using namespace std;

int main(){
    int x ;
    int y;
    int sum;

    char op;
    cout <<"Enter Your First number: ";
    cin >> x;
    cout <<"Enter Your operator: ";
    cin >> op;
    cout <<"Enter Your Second Number: ";
    cin >> y;
    if (op == '+'){
        sum = x + y;
        cout << sum;
    }
    else if(op == '-'){
        sum = x - y;
        cout << sum;
    }
    else if (op == '*'){
        sum = x * y;
        cout << sum;
    }
    else{
        sum = x / y;
        cout << sum;
    }
    
    return 0;
}