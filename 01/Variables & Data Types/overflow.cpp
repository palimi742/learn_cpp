#include <iostream>
#include <climits>
using namespace std;

int main(){
    int intMax = INT_MAX;
    cout << intMax << endl;
    //2147483647 is the max b/c of 0
    //the max integers is -2147483648
    //so the regular integers ranges from -2147483648 to 2147483647

    cout << intMax + 1 << endl;
    /* Our integer doesn't increase by one when we do this
    It goes to the minimal amount -2147483648. 

    This happens because of data overflowing and so it just resets.
    Think of it like a clock. Once it hits 11:59:59 PM (The max amount of time) it resets to 12:00:00 AM.
    */

}