#include <iostream>
using namespace std;

int main(){
    /* Relational Operators.
    We have <, >, <=, >=, ==, != */

    int a = 5, b = 5;
    
    /* We have it wrapped () b/c we want it as an expression
    That is meant to be calculated first. Then output.    */
    cout << (a > b) << endl; 
    //Output is 0, meaning False. 1 means True
    cout << (a <= b) << endl; // Less than or equal to.
    cout << (a == b) << endl; // is equal to
    cout << (a != b) << endl;// not equal to

    //&& , ||, !
    //logical ANDc, logical OR, logical NOT operators
    //Usually used to combine two or more conditions into a single condition

    int c = 8, d = 9;
    cout << (c == 8 && d == 8) << endl;


}