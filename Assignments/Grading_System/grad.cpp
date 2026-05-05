/*Problem Definintion:

A grading system is a system or App where we have to enter the marks of each 
subject and  then that system calculat the their percentage and then assign
a Grade based on their percentage.

Algorithmic Design:

1) Initialize A variables which is int Math, Programming, Statistics, Culculus,Digital 
logic Design and variable with Percentage, int Percentage

2) Take user input of each subject marks such cin >> Math , cin >> Programming, and so
3) Construct Formula for Percentage: Percentage = (Part / Whole) × 100 
                  
4) Assign Grade base on the Percentage: ( ≥85% = A, ≥70% = B, ≥50% = C, <50% = Fail)===>

Now let's construct the code*/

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

/*Data type and variable used in Grading systerm:
1) int which is (Total, Math, Programming, Statistics, Culculus, DLD, Percentage)
2) There was used of Assigning operators Like (>,< >=)
*/

/*My code executation According to the Von-Neumann architecture:
1) Think of the computer like a chef following your recipe in a specific kitchen.
2) Our kitchen Design is the Von-Neumann architecture
3) There are Three main part of this architecture:
==> CPU
==> Memory
==> Output and Input

1) Input and Ouput Process:
==> When your program uses cout to print "Enter marks For Math: ", it's like the chef
asking you for an ingredient. The instruction goes from the memory to the processor,
which tells the monitor (output device) what to display.

==> When we type the number and press enter cin >> takes that number from the keyboard.
The processor then takes this number and stores it in memory. This happens for all five subjects.

2) Memory:
==> The memory (RAM) is like a notepad where they write everything very quickly.
Firstly it hold our actual program code ==> all the cout, cin, and if statements are written in instructions.

Then it reserves these with labels like Math, Programming, and Total. When you input a grade for Math,
the chef writes that number in the Math variable. This keeps all the data organized and ready for use.

3) Processing:
==> The processor CPU is the chef. It reads the instructions from the memory one by one.
In Processing the following steps are used:

Step 1==> It reads the instruction to add the numbers in the Math, Programming, etc., boxes.
Step 2==> It fetches those values from memory and brings them into its own workspace.
Step 3==> It does the math: Total = Math + Programming + Statistics + Culculus + DLD;.
Step 4==> It does the next calculation for the percentage: (Total * 100) / 500;.
Step 5==> It writes the results (Total and Percentage) back into their designated boxes in memory.

Finally, the chef runs the if-else checks. It looks at the Percentage value from memory and compares
it to 85, 70, and 50. Depending on the result, it sends the final message like "You got Grade: A" 
back to the output device (the monitor) for you to see.
*/
