#include <iostream>
using namespace std;


int main(){
    //&& , ||, !
    //Usually used to combine two or more conditions into a single condition
    //logical ANDc, logical OR, logical NOT operators
    int a = 8, b = 9;
    cout << (a == 8 && b == 8) << endl;
    //both statements must be true to result in the whole expression being true
    cout << (a == 8 || b == 8) << endl;
    //only one of statements must be true to result in the whole expression being true

    //logical NOT operator negates what comes after it
    cout << !(a == 8 || b == 8) << endl; //although true ! makes it false

    /*
    The order of Priority goes
    1.) Arithmetic Operators
    2.) Relational Operators
    3.) Logical Operators
    */
   cout << (a == 8 && b == 6+3) << endl; 
   //6+3 is executed first, then == on each, and then && 
   // where both are true
    }
   
   