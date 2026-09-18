#include <iostream>
#include <vector>
using namespace std;


/* What is OOP(Object-Oriented Programming)?
Allows us to represent real life objects in programming.
Important subjects are classes and Objects.

What is class?
A class represents a template, meaning a blueprint.
What is an object?
An object represents an example of that class.
An instance.

Example: 
A class can be a fruit. An object can be fruit
A class can be a car. An object can be a Honda.
*/

//A class is user defined data type.
class YoutubeChannel{
//What are some attributes? By default attributes are private so,
public:
    string name;
    string ownerName;
    int subCount;
    vector<string> PublishedVideoTitles;
};

int main(){
    YoutubeChannel ytChannel;
    ytChannel.name = "Luffy Games";
    ytChannel.ownerName = "Luffy";
    ytChannel.subCount = 8;
    ytChannel.PublishedVideoTitles.push_back("The Grand Line!");
    ytChannel.PublishedVideoTitles.push_back("Water 7");
    ytChannel.PublishedVideoTitles.push_back("Whole Cake Island");

    cout << "Name: " << ytChannel.name << endl;
    cout << "Owner Name: " << ytChannel.ownerName << endl;
    cout << "Subscribers Count: " << ytChannel.subCount << endl;

    cout << "Videos: ";
    for(string videoTitle : ytChannel.PublishedVideoTitles){
        cout << videoTitle << endl;
    }
}
