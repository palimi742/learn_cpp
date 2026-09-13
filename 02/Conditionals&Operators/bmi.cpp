#include <iostream>
using namespace std;

int main(){
    //BMI Calculator
    //BMI = (weight ( lbs) / height (inches)^2 ) * 703
    //Underweight < 18.5
    //Normal Weight 18.5-24.9
    //Overweight > 25
    float weight;
    float height;
    cout << "Enter your weight(lbs): ";
    cin >> weight;
    cout << "Enter your height(in): ";
    cin >> height;

    float BMI = (weight / (height * height)) * 703;
    if(BMI >= 25){
        cout << "BMI: "<< BMI <<  " You're overweight\n";
    }
    else if(BMI < 18.5){
        cout << "BMI: "<< BMI << " You're underweight\n";
    }
    else{
        cout << "BMI: "<< BMI << " You're normal\n";
    }

    return 0;
}