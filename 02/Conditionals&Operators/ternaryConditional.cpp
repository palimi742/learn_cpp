#include <iostream>
using namespace std;
//Ternary Operator/Conditional
int main(){
    int hostUserNum, guestUserNum;
    cout << "Host: ";
    cin >> hostUserNum;

    cout << "\033[2J\033[3J\033[H"; 
    //this clears the terminal for some reason
    cout << "Guess: ";
    cin >> guestUserNum;

    (hostUserNum == guestUserNum)? cout << "Correct!\n" : cout << "Failed!\n";
    //condition ? True then do this : False then do that
/*     if(hostUserNum == guestUserNum){
        cout << "Correct!\n";
    }
    else{
        cout << "Failed!\n";
    } */
    return 0;
}