#include <iostream>
using namespace std;

/* The return type of a function can be any data type that can be used
to declare a variable such as int, float, bool, char, double, and even void.
*/

/* Our program will be about knowing if a number is prime or not 
A prime number is a number greater than 1 that can only be divisible by 1 and itself */

bool isPrimeNum(int num);

int main(){
    int userNum;
    cout << "Number: ";
    cin >> userNum;

/*     bool isPrimeFlag = true;
    for(int i = 2; i < number; i++){  
        if(number % i == 0){
            isPrimeFlag = false;
            break; 
            can break at the first instance cause we found another number that divides this number
            like 4. once we get 4/2 = 2 with 0 remainders. this 4%2 = 0. which means 4 isn't prime
        }
    }
*/

    if(isPrimeNum(userNum)){
        cout << userNum <<  " is a prime number.\n";
    }
    else{
        cout << userNum << " is not a prime number\n";
    }

    //automated
    for(int i = 1; i < 20; i++){
        bool isPrime = isPrimeNum(i);
        if(isPrime){
            cout << i << " is a prime number\n";
        }
    }

    return 0;
}

bool isPrimeNum(int num){
if(num <= 1) return false;

    for(int i = 2; i < num; i++){
        if(num % i == 0){
            return false; //Exits immediately on finding the first factor
        }
        /* A return statement immediately stops the execution of a function and returns
        control (and any optional value) back to wherever the function was called */
    }
    return true;
}