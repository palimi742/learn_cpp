#include <iostream>
using namespace std;

int main(){
    int grade;
    int sum = 0;
    for(int i = 0; i < 3; i++){
        do{
            cout << "Enter grade " << i + 1 << ": ";
            cin >> grade;
        }while(grade < 1 || grade > 5);
        //won't exit this loop until there is valid input.
        // then it will say the next Enter grade [i].
        sum += grade; //just going to calculate simple avg.
    }
    cout << "Sum = " << sum << endl;
    cout << "Average = " << sum/3.0 << endl;
    //only one variable has to be of float type to make whole calculation into float result
    return 0;
}