#include <iostream>
#include <climits> //For unsigned Int
using namespace std;
/* 
There are some rules when it comes naming variables

The main one being is to name variables 
according to their purpose.

Also cannot have unique symbols besides underscore
_character is valid. +character is not usually b/c its a operator

Do not start a variable name with a number.

 */
int main(){
    // Character Variable
    char character = 'A'; //We use single quotes in CPP for one character
    //In strings we use "". Can only store one character

    float decimal = 102.23;
    //A data type used to represent real numbers containing
    // fractional parts or decimal points, can also hold whole numberes

    int age = 87;
    //A data type that can hold negative whole numbers
    //Such as 0, negative whole numbers, and postive whole numbers

    bool isOlderthan18 = true;
    //A data type that tells either True or False

    double bankAccount = 23892302903;
    //This data type is similar to float. 
    //But it can hold double the size of float. Hence the name

    //These are the most common data types

    //An uncommon one. If you want to use only positive integer numbers;
    unsigned int positiveOnly;
    /* Now since it is unsigned this gives us a bigger range of numbers
    Because it stays 32 bit but since we don't have to worry about if its 
    positive or negative it gives us a bigger range  */

    cout << "Size of character is " << sizeof(char) << " bytes\n";
    cout << "Size of float is " << sizeof(float) << " bytes\n";
    cout << "Size of integer is " << sizeof(int) << " bytes\n";
    cout << "Size of unsigned int is " << sizeof(unsigned int) << " bytes\n";
    cout << "Size of double is " << sizeof(double) << " bytes\n";
    cout << "Size of bool is " << sizeof(bool) << " bytes\n";


    cout << "Integer min value is " << INT_MIN << endl;
    cout << "Integer max value is " << INT_MAX << endl;
    cout << "Unsigned Integer max value is " << UINT_MAX << endl;
    
    /*
    *Remember 4 bytes of memory is actually 32 bit
    * since 1 byte = 8 bits
    */


    return 0;
}