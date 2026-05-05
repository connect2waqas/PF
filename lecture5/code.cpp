// #include<iostream>
// using namespace std;

// int main(){
//     int day;
//     cout << "enter the number of day";
//     cin >> day;
//     switch (day)
//     {
//     case 1:
//         cout <<"monday";
//         break;
//     case 2:
//     cout <<"tuesday";
//     break;
//     case 3:
//     cout << "wednesday";
//     case 4:
//     cout << "thursday";
//     case 5:
//     cout <<"Friday";
//     default:
//     cout << "invalid day";

//     }
// }

#include <iostream>
using namespace std;
int main(){
    int a,b,c;
     cout<<"enter the number"<<endl;
     cin>>a>>b>>c;
    if (a>b && a>c){
        cout<<"the greater is "<< a;
    }
    else if (b>c && b>a){
        cout <<"the greater is "<< b;
    }
    else{
        cout <<"the greater is"<< c;
    }

}