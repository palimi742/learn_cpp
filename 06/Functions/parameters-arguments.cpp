#include <iostream>
using namespace std;


/*Here we put the parameters. It is a variable listed in the function 
definition/declaration that receives a value. */ 
//you can have multiple parameters of different data types too!
void introduceMe(string name, int age = 0); 

/*can also give default parameters, incase when you invoke a 
function without all the needed arguments. There is a very specifc rule to this!
You can only list default parameters at the end of the parameter list.  
(string name = "default", int age) this is not allowed. you would have to make age a default parameter.*/

int main(){
    introduceMe("John Pork", 21);
    //this is where we put arguments. when we're invoking.
    //An argument is the value you pass into the function when invoking

    //functions are reusable
    introduceMe("TungTungSahur", 20);

    //using a default variable
    introduceMe("Doe");
    return 0;
}

void introduceMe(string name, int age){
    cout << "My name is " << name;

    //here is way to check that we aren't using a default parameter without causing an error
    if(age != 0){
        cout << " and I am " << age << " years old.\n";
    }
    else{
        cout << endl;
    }
}