#include <iostream>
using namespace std;


int main(){
    // int luckyNumbers[5] = {2,3,5,7,9};
    // cout << luckyNumbers << endl; //this gives us an address
    // /* The name of our array is actually the address of the first element of our array */
    // cout << &luckyNumbers[0] << endl;
    // /* That means the name of our array behaves like a pointer */
    // cout << &luckyNumbers[2] << endl; //notice its very similar. to [0]
    // cout << *(luckyNumbers+2) << endl; //we added 2 more address spaces from the start.

    int numbers[5];
    for(int i = 0; i <= 4; i++){
        cout << "Number: ";
        cin >> numbers[i];
    }
    for (int i = 0; i <= 4; i++){
        cout << *(numbers+i) << " ";
    }
    cout << endl;
    return 0;
}