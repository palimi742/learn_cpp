#include <iostream>
using namespace std;

/* What is Function Overloading?
It means you can create multiple functions with the same name
but those functions have different parameters. */

int sum(int a, int b);
double sum(double a, double b);
float sum(float a, float b, float c);

int main(){
    
    cout << sum(2, 4) << endl;
    cout << sum(2.3, 5.6) << endl;
    cout << sum(2.5, 2.5, 3.9) << endl;
    return 0;
}
int sum(int a, int b){
    return a + b;
}
double sum(double a, double b){
    return a + b;
    //this time our a & b are of type double 
}
float sum(float a, float b, float c){
    return a + b + c;
}