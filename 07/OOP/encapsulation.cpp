#include <iostream>
#include <vector>
using namespace std;

/* What is Encapsulation? 
It means keeping a class's data and the functions that operate
on that data together, and controlling the access to that data.
private: prevents code outside the class from directly changing the data.
public: allows outside code to use specific functions*/
class YoutubeChannel{
private:
    string name;
    string ownerName;
    int subCount;
    vector<string> PublishedVideoTitles;

public:
    YoutubeChannel(string _name, string _ownerName){
        name = _name;
        ownerName = _ownerName;
        subCount = 0;
    }
    void getInfo(){
        cout << name << endl;
        cout << ownerName << endl;
        cout << subCount << endl;
        cout << "Videos: ";
        for(string videoTitle : PublishedVideoTitles){
            cout << videoTitle << ", ";
        }
    }
    //so now since the data can't be modified outside the class
    //we must create functions to modify it
    void Subscribe(){
        subCount++;
    }
    void Unsubscribe(){
        if(subCount > 0){
            subCount--;
        }
    }
    void PublishVideo(string videoTitle){
        PublishedVideoTitles.push_back(videoTitle);
    }
    //Now we must also set up getters and setters. 
    //To set up data and grab the data. But there is no direct access outside the class.
};

int main(){
    YoutubeChannel ytChannel("Garry Plays", "Garry");
    //so now we can't access anything in private.
    //private members can only be accessed from within the class
    //ytChannel.subCount = 100. this doesn't work
    ytChannel.Subscribe();
    ytChannel.Subscribe();
    ytChannel.Subscribe();
    ytChannel.Unsubscribe();
    ytChannel.PublishVideo("My first video!");
    ytChannel.getInfo();
    return 0;
}