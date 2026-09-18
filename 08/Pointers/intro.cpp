#include <iostream>
using namespace std;

/* What is a pointer?
A pointer is a container. Just like a variable as well. But instead of
storing a value. A pointer stores an address, a memory location. */
int main(){
    int n = 5;
    cout << n << endl; //n is a variable, which means it is a container storing a certain value
    //since it is a container. it has its address inside memory. a physical location

    cout << &n << endl; //this is how we see the physical address of a variable.
    //very hard to understand right? that's why we use variables

    //How to create a pointer that holds an address:
    //must point to a variable of the same type
    int *ptr = &n;
    //ptr is a pointer that can store the address of an integer(int)

    cout << ptr << endl; //prints out the address the same address of &n
    
    //How to access the value that is stored on that address?
    //You dereference!
    cout << *ptr << endl;

    *ptr = 10;
    // *ptr means go the address stored in ptr and access what's there. which is why dereferncing works.
    //because pointers only store addresses
    cout << *ptr << endl;
    cout << n << endl;
}