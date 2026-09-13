#include <iostream>
using namespace std;

int main(){
    //User enters integer number
    //Program write out if that is even or odd
    int num;
    cout << "Enter a whole number: ";
    cin >> num;

    /*This is a conditonal statement
    A conditonal statement allows the program to make a decision
    based on whether a condition is true or false
    */
    if(num % 2 == 0){
        cout << "you entered an even number\n";
    }
    else{
        cout << "you entered an odd number\n";
    }
    cout << "Thanks. Bye!\n";

    /* The modulo operator %
    It gives us the remainder after dividing one integer by another
    10 % 3. The quotient is 3 and the remainder is 1. So we would get returned 1.


    An even number is any integer that can be divided by 2 with no remainder
    Thus if we get any sort of remainder then it not even number
    */
    return 0;
}