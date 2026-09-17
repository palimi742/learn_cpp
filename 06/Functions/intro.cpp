#include <iostream>
using namespace std;

/* What is a function?
    A block of code that is grouped together to help
    solve a specific problem/task. It only solves the problem when you
    call it to solve. */
/*in order to create a function you need to 
write the return type of our function
void is a return type that returns nothing */
void helloFunction(){
    cout << "Hello from function()\n";
}
void hoistedFunction();
//function prototyping is the recommended way.

//this is a function!
int main(){
    cout << "Hello from main()\n";

    helloFunction();
    //invoking a function
    hoistedFunction();
    return 0;
}

/* void function(){
    body;
    } 
this is not allowed. as compiler reads top to bottom. so in the
main function. it would read function and be confused. */
void hoistedFunction(){
    cout << "Hello I'm a hoisted function\n";
}//function defining. or function definition