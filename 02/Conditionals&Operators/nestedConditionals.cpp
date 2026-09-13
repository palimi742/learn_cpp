#include <iostream>
using namespace std;

int main(){
    /*User enters side lengths of a triangle (a,b,c)
    Program should write out whether that triangle is equilateral, isosceles or scalene

    Equilateral Triangle = all 3 sides of the same length
    Isosceles Triangle = 2 sides of the same length
    //Scalene Triangles = all 3 sides have a different length
    */
   float a, b, c;
   cout << "What type of Triangle do you have?\n";
   cout << "Enter the length of side A: ";
   cin >> a;
   cout << "Enter the length of side B: ";
   cin >> b;
   cout << "Enter the length of side C: ";
   cin >> c;


   if(a == b && b == c){
    cout << "You have a Equilateral Triangle.\n";
   }
   else{
    if(a != b && a != c && b != c){
        cout << "You have a Scalene Triangle\n";
    }
    else{
        cout << "You have a Isosceles Triangle\n";
    }
   }
   return 0;
}
