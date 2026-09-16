#include <iostream>
using namespace std;

int main(){
    //simple factorial program. no checkers for negatives and invalid nums.
    //The factorial of a number
    //6! = 1*2*3*4*5*6 = 720
    int num;
    cout << "Number: ";
    cin >> num;
    int factorial;
    //sets variable, checks the condition. does {expression} then increments
    // for(int i = 1; i <= num; i++){
    //     factorial *= i;
    // } 1*2*3*4*5*6


    //can also go backwards. 6*5*4*3*2*1
    for(int i = num; i >= 1; i--){
        factorial *= i;
    }
    cout << "Factorial of " << num << " is: " << factorial << endl;
    return 0;
}