#include <iostream>
using namespace std;

int main(){
    //Loops are used when we want to execute a block of code multiple times
    // while a certain condition is true.

    /*Write out all numbers between 100-500 that are
    divisible by 3 and 5. */

    int counter = 100;
    //while(condition){execute}
    while(counter <= 200){
        if(counter % 3 == 0 && counter % 5 == 0){
            cout << counter << " is divisible by 3 and 5\n";
        }
        //need to give a certain condition that it needs to leave
        //else you get locked in a infinite loop

        counter++; //so in each iteration it checks if counter <= 500. Once it is the loop exits
    }
    return 0;
     
}