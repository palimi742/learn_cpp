#include <iostream>
using namespace std;

//A function that will return multiples values.
//We have to pass the variables by reference or by addresses
//Then will we change the value via the address
void getMinAndMax(int numbers[], int size, int *min, int *max){
    for(int i = 1; i < size; i++){
        if(numbers[i] > *max){
            *max = numbers[i];
        }
        //We are directly modifying the values that are stored at these addresses
        if(numbers[i] < *min){
            *min = numbers[i];
        }
    }
}

int main(){
    int numbers[5] = {5, 4, -2, 29, 6};
    int min = numbers[0];
    int max = numbers[0];
    getMinAndMax(numbers, 5, &min, &max);
    //giving the address that will directly modify the variable.
    cout << "Min: " << min << endl;
    cout << "Max: " << max << endl;
    return 0;
}