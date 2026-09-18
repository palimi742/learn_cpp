#include <iostream>
using namespace std;
#include <iostream>
#include <vector>
using namespace std;


class YoutubeChannel{
private:
string ownerName;
int subCount;
vector<string> PublishedVideoTitles;
protected:
    string name;
    //now this variable is accessible in dervived classes too. not just this class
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
        cout << endl;
    }
    string getOwnerName(){
        return ownerName;
    }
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
};
/* What is Inheritance?
Inheritance  is when one class (the dervived/child class) gets properties
and methods of another class (the base/parent) class. */

/* Our Cooking Youtube channel is going to inherit our Youtube channel class.
Now what does that mean?
Well our Cooking Youtube channel is going to have everything that our Youtube channel class has.
The public access modifer means that whatever is public in Youtube channel is also going to be public
in our Cooking Youtube channel class, the derived class. */
class CookingYoutubeChannel : public YoutubeChannel{
public:
    CookingYoutubeChannel(string _name, string _ownerName) : YoutubeChannel(_name, _ownerName){}
    //Going to call the constructor of YoutubeChannel. This is how

    //Can also add our own methods exclusive to this class
    void Practice(){
        string ownerName = getOwnerName();//this is one way.
        cout <<  ownerName << " is practicing cooking, learning new recipes, experimenting with spices";

        //but we can also make use of the protected access modifier
        cout << " for our channel " << name << endl;


    }
};
int main(){
    CookingYoutubeChannel ytChannel("Luffy Cooks", "Luffy");
    //now we have created an object of CookingYoutubeChannel. We have access to YoutubeChannel methods
    ytChannel.PublishVideo("Apple Pie!");
    ytChannel.PublishVideo("Birthday Cake");
    ytChannel.Subscribe();
    ytChannel.Subscribe();
    ytChannel.getInfo();
    ytChannel.Practice();
    return 0;

}
