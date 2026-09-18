#include <iostream>
#include <vector>
using namespace std;

/* Constructors help reduce redundancy
Remember we want DRY codec. Don't Repeat Yourself.
So let's use constructors!
What's a constructor?
It is a special type of method that is going to be invoked every time we
create an object of a specific class

Two Rules
1. A constructor has the same name as the class
2. It does not have a return type. */

class YoutubeChannel{
public:
    string name;
    string ownerName;
    int subCount;
    vector<string> PublishedVideoTitles;
    YoutubeChannel(string _name, string _ownerName){
        name = _name;
        ownerName = _ownerName;
        subCount = 0;
    }

/* We can also create Class Methods to help reduce redundancy!
Class methods are going to describe a behavior of a class */
    void getInfo(){
        cout << name << endl;
        cout << ownerName << endl;
        cout << subCount << endl;
        cout << "Videos: ";
        for(string videoTitle : PublishedVideoTitles){
            cout << videoTitle << ", ";
        }
    }

};

int main(){
    YoutubeChannel ytChannel("Luffy Travels", "Luffy");
    ytChannel.PublishedVideoTitles.push_back("The Grand Line!");
    ytChannel.PublishedVideoTitles.push_back("Water 7");

    ytChannel.getInfo();
}
