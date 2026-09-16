#include <iostream>
using namespace std;

int main(){
    //Reversing number
    int num, reversedNum = 0;
    cout << "Number: ";
    cin >> num;

    while(num != 0){
        reversedNum *= 10;
        int lastDigit = num % 10;
        reversedNum += lastDigit;
        num /= 10;
    }
    cout << "Reversed: " << reversedNum << endl;

    return 0; 
}