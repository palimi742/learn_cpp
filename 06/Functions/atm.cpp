#include <iostream>
#include <cstdlib>
using namespace std;

void showMenu();

int main(){
    //check balance, deposit, withdraw, show menu

    
    
    double balance = 500;
    double depositAmount = 0; 
    double withdrawAmount = 0;
    int option = 0;
    do{
        showMenu();
        cout << "Option: ";
        cin >> option;
        system("clear");
        switch(option){
            case 1: cout << "Balance is: $" << balance << endl; break;
            case 2: cout << "Deposit amount: "; cin >> depositAmount; balance += depositAmount; break;
            case 3: cout << "Withdraw amount: "; cin >> withdrawAmount; 
                if(withdrawAmount <= balance){
                   balance -= withdrawAmount;
                   break;
                }
                else{
                    cout << "Not enough money\n";
                }
            default: cout << "Invalid Input\n";
        }
    } while(option != 4);

    return 0;
}

void showMenu(){
    cout << "******MENU******\n";
    cout << "1. Check balance\n";
    cout << "2. Deposit\n";
    cout << "3. Withdraw\n";
    cout << "4. Exit\n";
    cout << "****************\n";
}