#include <iostream>
using namespace std;


/* What are generics and templates in C++?
    The idea of generics was born when programmers decided that
    they want to be able to use the same code but with different data
    types. The logic stays the same but the data types are different */


/*Passing a parameter by reference
    int a passes a copy of the number
    int& a passes a reference to the original number
    It uses the original variable that was passes when the function 
    was invoked.
*/

//* This is very annoying. Would have to do this for every data type.
// void Swap(int& a, int& b){
//     int temp = a;
//     a = b;
//     b = temp;
// }
// void Swap(char& a, char& b){
//     char temp = a;
//     a = b;
//     b = temp;
// }

//solve this using generics!
//Going to write a function that can work with data types. 
//We call the data type T(can be called anything). T will preresent and become any data type!.
template<typename T>
void Swap(T& a, T& b){
    T temp = a;
    a = b;
    b = temp;
}


int main(){
    int a = 5, b = 7;
    cout << a << " " << b << endl;
    Swap(a, b);
    cout << a << " " << b << endl;
    
    char c = 'c'; char d = 'd';
    cout << c << " " << d << endl;
    Swap(c, d);
    cout << c << " " << d << endl;
    return 0;
}