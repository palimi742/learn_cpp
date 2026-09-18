#include <iostream>
using namespace std;
/* What is a Void Pointer? 
A void pointer is a special type of pointer that can hold the 
address of a variable of any other data type.
But it also has its limitations as well.
That is you cannot directly dereference a void pointer.
*/

void printNumber(int *numberPtr){
    cout << *numberPtr << endl; 
}

//This will be able to print out any data type.
void print(void *ptr, char type){
     switch(type){
        //handles data types. i = intgers, f = floats, char = characters, etc
        case 'i':
            cout << *((int*)ptr) << endl;
            //casting into a pointer that can store integers, 
            //and in order to access the address that our integer pointer is 
            //storing, to be able to write out, we dereference
            break;
        case 'f':
            cout << *((float*)ptr) << endl;
            break;
        case 'd':
            cout << *((double*)ptr) << endl;
            break;
        case 'c':
            cout << *((char*)ptr) << endl;
            break;
        default:
            cout << "Invalid data type" << endl;
     }
}

int main(){
    int number = 9;
    printNumber(&number);

    char letter = 'a';
    print(&letter, 'c');
    return 0;
}