#include <iostream>
using namespace std;

int main(){
    //Program for swapping values of two variables
    int a = 20;
    int b = 30;
    cout << "a is: " << a << endl;
    cout << "b is: " << b << endl;

    // int temp = a;
    // a = b;
    // b = temp;
    cout << "swapped\n";
    //*this is with a 3rd variable though!
    
    a = a + b; //50
    b = a - b; //50-30=20 which was a!
    a = a - b; // 50-20=30 which was b!
    cout << "a is: " << a << endl;
    cout << "b is: " << b << endl;
    return 0;
}