#include <iostream>
using namespace std;

/* What is a variable?
    Think of it like a container but for a certain data types
    You can put decimals, bools, whole numbers.

    Variables also define a maximum amount of data that it can hold.
        Or else it can overflow.
        datatype overflow
    
    With variables in C++ you cannot mix variable datatypes
    You can also not change the datatype of variables once created
    
*/
int main(){

    // float annualSalary = 50000.99;
    //have created a variable of floating point num

    //This is how to have user input
    float annualSalary; //Can have the variable alone. Just declaration
    cout << "Enter your annual salary: ";
    cin >> annualSalary; //whatever the user input is redirected to this variable

    float monthlySalary = annualSalary / 12; 
    cout << "Your monthly salary is: " << monthlySalary << endl;; 

    /*
    CIN = console input
    COUT = console output
    */
   cout << "In 10 years you will earn " << annualSalary * 10 << endl;

   return 0;
}