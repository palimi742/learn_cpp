#include <iostream>
#include <vector>
using namespace std;


/* What is Polymorphism?
Polymorphism describes the ability of an object to have multiple forms.
That means we can have 2 or more objects that inherit from the same
base class. Those objects can have the method that has the same name but
different implementations. */

class YoutubeChannel{
private:
    string ownerName;
    int subCount;
    vector<string> PublishedVideoTitles;
protected:
    string name;
    int contentQuality;
public:
    YoutubeChannel(string _name, string _ownerName){
        name = _name;
        ownerName = _ownerName;
        subCount = 0;
        contentQuality = 0;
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
    void checkAnalytics(){
        if(contentQuality < 4){
            cout << name << " has bad quality content." << endl;
        }
        else{
            cout << name << " has good quality content." << endl;
        }
    }
};

class CookingYoutubeChannel : public YoutubeChannel{
public:
    CookingYoutubeChannel(string _name, string _ownerName) : YoutubeChannel(_name, _ownerName){}
    void Practice(){
        string ownerName = getOwnerName();//this is one way.
        cout <<  ownerName << " is practicing cooking, learning new recipes, and experimenting with spices";
        contentQuality++;
    }
};

class SingersYoutubeChannel : public YoutubeChannel{
public:
    SingersYoutubeChannel(string _name, string _ownerName) : YoutubeChannel(_name, _ownerName){}
    void Practice(){
        cout << name << " is taking singing classes, learning new songs, and learning how to dance\n";
        contentQuality++;
    }
    /* As you can this method has different implementation from our Cooking Channel */
};

int main(){
    CookingYoutubeChannel cookingChannel("Luffy Cooks", "Luffy");
    SingersYoutubeChannel singerChannel("Brook Sings", "Brook");

    cookingChannel.Practice();
    singerChannel.Practice();
    singerChannel.Practice();
    singerChannel.Practice();
    singerChannel.Practice();
    singerChannel.Practice();

    cout << endl;
    singerChannel.checkAnalytics();
    cookingChannel.checkAnalytics();
    return 0;

}
