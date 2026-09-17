#include <iostream>
using namespace std;

/* What is recursion? 
It is a process where a function invokes and that function that 
invokes itself is called a recursive function. */

//Example: The sum of all the numbers between M and N
int recursiveSum(int m, int n){
    //need a base that will break the recursion.
    //Always need a base case!
    if(m == n){
        return m; //doesn't matter what we return since they're equal
    }
    return m + recursiveSum(m+1, n);
}
/* Let's say m = 2, n = 4. should be 2 + 3 + 4 = 9
so 2 + (recursiveSum(3, 4)), 3 + 7
then 3 + (recursiveSum(4, 4)), 3 + 4
it will stop here. since 4 = 4 and returns 4
so then it goes back up the tree.
so 3 + 4 = 7. returns 7
2 + 7 = 9  
2 + (3+(4))*/
int main(){
    int m = 4;
    int n = 9;
    cout << "Sum = " << recursiveSum(m, n) << endl;
    return 0;
}
