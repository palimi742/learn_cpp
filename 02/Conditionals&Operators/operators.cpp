#include <iostream>
using namespace std;


//Operators in C++
/* What is an operator?
You can think of them as special type of functions that are used
to perform certain calculations on arguments or operants and then
based on those arguments and on that calculation they give you a new value
*/
int main(){
    //Arithmetic Operators: +, -, *, /, % also called binary operators.
    cout << 5 + 2 << endl;
    cout << "----------------\n";
    // The + is the operator of adding. 5 and 2 are operands or arguments.
    cout << 5 / 2 << endl;
    cout << "----------------\n";

    /*We know 5 / 2 is 2.5. 
    But in C++ since 5 and 2 are both integer variables and not float.
    So it returns to us an integer because 2.5 cannot be an int
    */
   cout << 5.0 / 2 << endl;
   cout << "----------------\n";
   //This gives us 2.5.
   //Since one of the arguemtns is a floating point type

   cout << 5 % 2 << endl;
   cout << "----------------\n";
   //Gives the remainder of dividing 2 whole numbers

    //Unary Operators
    //An operation on a signle operand or argument
    // ++, --, Increment and Decrement operator.
    int counter = 10;
    counter++;
    cout << counter << endl;
    cout << "----------------\n";
    counter--;
    counter--;
    cout << counter << endl;
    cout << "----------------\n";

    int counter2 = 7;
    cout << counter2++ << endl; 
    //Notice when we print it stayed 7. 
    //That's because its post increment operator. 
    //So it outputs and does the operator. and then updates the variable
    cout << "----------------\n";
    cout << counter2 << endl;
    cout << "----------------\n";
    cout << ++counter2 << endl; //Pre Increment also exist though. All this works with decrement
    return 0;

}