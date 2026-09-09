#include <iostream> 
using namespace std;
/* What is ASCII?
It stands for American Standard Code for Information Interchange.
Created to help standerize the way of representing characters in our computer.
So characters are represented as numbers. Numeric Codes. 
*/

int main(){

//ASCII assigns each character a unique number
    cout << (int)'a' << endl; //97
    cout << int('b') << endl; 
    //This is casting operator. It forces one data type to convert into another
    cout << int('A') << endl; // 65
    

    /* ASCII uses 7 bits to represent each character
    Meaning 2^7 = 128 unique characters which is enough for
    all lowercase and uppercase characters in English with some special Symbols

    Extended ASCII does exist!
    */

    //Also possible to convert a integer to a character
    cout << char(65) << endl;

    return 0;
}