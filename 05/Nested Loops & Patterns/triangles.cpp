#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


int main(){
    int length; cout << "Length: "; cin >> length;
    char symbol; cout << "Symbol: "; cin >> symbol; 
    string triangleView; cout << "Normal or Flipped: "; cin >> triangleView;

    if(triangleView == "Normal"){
        for(int i = 1; i <= length; i++){
            for(int j = 1; j <= i; j++){
                cout << setw(2) << symbol;
                //Gives space of 2 fields to the symbol that after it
            }
            cout << endl;
        }
    }
    else if(triangleView == "Flipped"){
        for(int i = length; i >= 1; i--){
            for(int j = 1; j <= i; j++){
                cout << setw(2) << symbol;
            }
            cout << endl;
        }
    }
    else{
        cout << "Invalid view input!\n";
    }

    
    return 0;
}