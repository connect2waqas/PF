/*
Pseudocode For leap Year
This problem can be solve through two algorithims:

First Approach: Through comparsion, logical operators and conditionals statements,
START
    INPUT year
    
    IF (year % 4 == 0 AND year % 100 != 0) OR (year % 400 == 0) THEN
        PRINT "Leap Year"
    ELSE
        PRINT "Not a Leap Year"
    END IF
END
*/
#include <iostream>
using namespace std;

int main() {
    int year;
    cin>> year;;

    if ((year % 4 == 0 && year % 100 !=0) || (year % 400 == 0)){
        cout << "leap Year";
    }
    else{
        cout <<"Not a leap Year";
    }
    return 0;

}
/*
2nd Approach:
In the second we used the the conditional statement (if , else if, nested if):
Pseudocode:
START
    INPUT year
    
    IF year % 4 == 0 THEN
        IF year % 100 == 0 THEN
            IF year % 400 == 0 THEN
                PRINT "Leap Year"
            ELSE
                PRINT "Not a Leap Year"
            END IF
        ELSE
            PRINT "Leap Year"
        END IF
    ELSE
        PRINT "Not a Leap Year"
    END IF
END

Let implement it through actual code:
*/

// #include <iostream>
// using namespace std;

// int main(){
//     int year;
//     cout << "Enter to check leap Year: ";
//     cin >> year;
//     if (year % 4 == 0){
//         if (year % 100 == 0){
//             if (year % 400 == 0){
//                 cout <<"Leap Year";
//             }
//             else{
//                 cout <<"Not a Leap Year";
//             }
//         }
//         else{
//             cout<<"Leap Year";
//         }
//     }
//     else{
//         cout <<"Not a Leap Year";
//     }
//     return 0;
// }

/*
Process of the code:
1) First we take initialize a variable with name of "year" as integer,
2) In second step we take a user input for integer year cin>> year
3) Then the programm check if user input year by division with give a reminder equal to zero than
   it move inside body and check another condition if weather year by division with 100 give a reminder
   equal to zero and then excuetion move one inside another body and check if by division year with
   400 give a reminder of zero then they will print a Messege of "leap year".if any of the condition give 
   a result to False then it will print "Not leap year".
Vocablary used in the code:
1) if 
2) else
3) else if
4) comparsion operoter (==)
5) nested (if) conditions


Compiler and Linker:
The compiler is like the translator of the c++ code into machine readable code called machine language

==> IN our code of leap year the compiler is doing the follwoing actions:

1) First it handles all the lines started with #. By doing so they give access to cout and cin which is
   input and output function in cpp
2) Converts int year; into instructions to reserve memory for an integer
3) Translates cin >> year; into low-level input operations
4) Converts all your if-else conditions into comparison and instructions 
5) Changes cout << "Leap Year"; into display
6) Create object file 
===> The object contains all the things essentail for the finding if the year is leap or not 
   but it is not ready to run yet.
===> In our code the linker is performing th following actions:

1) connect the object file with other needs part
2) Links our code with iostream functions
3) Create a executable file with .exe 

THE CODE OUTPUT ON DIFFERENT INPUTS ARE FOLLOWING AND THE FLOWCHART IMAGE OF THIS:
*/
