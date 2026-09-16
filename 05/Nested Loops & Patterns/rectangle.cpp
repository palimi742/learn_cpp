#include <iostream>
#include <iomanip> //has a function called setw, setwidth
using namespace std;


int main(){
    int height, width;
    cout << "Height: ";
    cin >> height;

    cout << "Width: ";
    cin >> width;

    cout << "Enter symbol --> ";
    char symbol; cin >> symbol;

    for(int i = 1; i <= height; i++){
        for(int j = 1; j <= width; j++){
            cout << setw(3) << symbol;
        //Gives space of 3 fields to the symbol that after it

        }
        cout << endl;
    }
    return 0;
}