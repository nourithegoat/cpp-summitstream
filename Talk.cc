#include "Talk.h"

Talk::Talk(const string& t, const string& s, const string& k, const string& a, const string& v)
    //:speaker(s), title(t), keywords(k), audio(a), videoFile(v)
    :title(t), speaker(s), keywords(k), audio(a), videoFile(v)
{}
Talk::Talk(const string& t, const string& s, const string& k, const string& a)
   :title(t), speaker(s), keywords(k), audio(a) 
{}

//string::npos is what keywords.find(string) returns when it doesn't find string
bool Talk::contains(const string& keyword) const{
    return keywords.find(keyword) != string::npos;
}

string Talk::getSpeaker() const {return speaker;}
string Talk::getTitle() const {return title;}
string Talk::getKeywords() const {return keywords;}
string Talk::getAudio() const {return audio;}
string Talk::getVideoFile() const {return videoFile;}

void Talk::print(ostream& out) const {
    out << "Speaker: " << speaker << " Title: " << title << " Keywords: " << keywords  << endl;
}

ostream& operator<<(ostream& out, const Talk& t){
    t.print(out);
    return out;
}

