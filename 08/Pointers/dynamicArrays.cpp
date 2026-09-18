#include <iostream>
using namespace std;

int main(){
    //Arrays have a constant size. We can make it dynamic!
    int size;
    cout << "Size: ";
    cin >> size;
    //int myArray[size] doesn't work b/c we need to know the size of the array
    //when it was compiled. Not during runtime.

    /* We will use 2 keywords that allow us to allocate and deallocate dynamic memory
    Those keywords are new and delete
    new, allocated memory
    delete, deallocates memory. so that it can be reused  */

    int *myArray = new int[size];//created at runtime
    //Make this pointer point to a integer array
    //The new keyword allocated an array based on the size that our user input.

    for(int i = 0; i < size; i++){
        cout << "Array[" << i << "]: ";
        cin >> myArray[i];
    }
    for(int i = 0; i < size; i++){
        cout << myArray[i] << " ";
        //another way. cout << *(myArray + i) << " ";

        if(i == size - 1){
            cout << endl;
        }
    }
    //everytime we use a new, we must use a delete
    //we have to specify the [] b/c that is the way we allocated memory
    delete[] myArray;
    myArray = NULL; //this is also just extra safe
    return 0;
}