#include <iostream>
using namespace std;

int main(){
    int userPin = 1234, pin, 
    errorCounter = 0, attemps = 3;
//In do-while loop. You first do the body. Then check. Min executions of 1.
//While Loop checks the condtion first Min executions of 0.
    do{
        cout << "PIN: ";
        cin >> pin;
        if(pin != userPin){
            errorCounter++;
        }

    }while(errorCounter < attemps && pin != userPin);
    
    if(errorCounter < attemps){
        cout << "Loading...\n";
        if(pin != userPin){
            errorCounter++;
        }
    }
    else{
        cout << "Blocked...\n";
    }
    return 0;
}