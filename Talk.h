#ifndef TALK_H
#define TALK_H
#include <iostream>
#include <string>

using namespace std;

class Talk{
    private:
        string title;
        string speaker;
        string keywords;
        string audio;
        string videoFile;
    public:
        //Talk(string s, string t, string k, string a, string v);
        //this is annoying, ass4 specs does not match Controller.cc

        //ie title first then string according to Controller.cc and not Speaker first then title
        Talk(const string& t, const string& s, const string& k, const string& a, const string& v);
        Talk(const string& t, const string& s, const string& k, const string& a);
        //getters
        string getSpeaker() const;
        string getTitle() const;
        string getKeywords() const;
        string getAudio() const;
        string getVideoFile() const;
        //bool contains(keywords) checks if keyword is in member keywords
        bool contains(const string& keyword) const;
        //ostream functions
        void print(ostream& out) const;
        friend ostream& operator<<(ostream& out, const Talk& t);
};

#endif