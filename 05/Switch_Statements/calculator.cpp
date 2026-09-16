#include <iostream>
using namespace std;

int main(){
    float num1, num2;
    char operation;
    cout << "**Calculator**\n";
    cin >> num1 >> operation >> num2;

    /*Switch Case Statement
        used in a situation where a variable can hold 
        a lot of different values. */

    // switch (expression)
    // {
    // case constant expression:
    //     /* code */
    //     break;
    
    // default:
    //     break;
    // } this is default syntax
    switch (operation)
    {
    case '-': 
        cout << num1 << operation << num2 << "=" << num1 - num2 << endl;
        break;
    case '+':
        cout << num1 << operation << num2 << "=" << num1 + num2 << endl;
        break;
    case '/':
        cout << num1 << operation << num2 << "=" << num1 / num2 << endl;
        break;
    case '*':
        cout << num1 << operation << num2 << "=" << num1 * num2 << endl;
        break;
    case '%': //modulo operator only works with integers
        bool isNum1Int, isNum2Int;
        isNum1Int = ((int)num1 == num1);//5 == 5.0. True
        isNum2Int = ((int)num2 == num2);
        if(isNum1Int && isNum2Int){
            cout << num1 << operation << num2 << "=" << (int)num1%(int)num2 << endl;;
        }
        else{
            cout << "Not valid!\n";
        }
        break;        
    
    default:
        cout << "Invalid operation\n";
        break;
    }
}