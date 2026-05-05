#include <iostream>
using namespace std;

int Evenodd(int n){
    if (n% 2== 0){
        cout<< "Even\n";
    }
    else{
        cout<<"Odd\n";
    }
    return 5;
}
int main(){
    int num ;
    cout << "enter a number: ";
    cin >> num;
    cout << Evenodd(num) <<endl;
    return 0;
}