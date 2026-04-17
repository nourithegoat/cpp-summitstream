#include "Conference.h"

Conference::Conference(const string& name, const string& description)
    :name(name), description(description)
{}

bool Conference::operator==(const string& s) const{
    return (name == s);
}

Talk* Conference::getTalk(int index) const{
    return talks[index];
}

int Conference::getSize() const{
    return talks.getSize();
}

string Conference::getName() const{
    return name;
}

void Conference::print(ostream& os) const{
    os << "Name " << name << " Description: " << description << endl;
}

void Conference::printWithTalks(ostream& os) const{
    Conference::print(os);
    os << "Talks: ";
    int size = talks.getSize();
    for(int i = 0; i < size; i++){
        talks[i]->print(os);
    }
}

ostream& operator<<(ostream& os, const Conference& c){
    c.print(os);
    return os;
}

void Conference::add(Talk* t){
    talks += t;
}

Conference::~Conference(){
    int size = talks.getSize();
    for(int i = 0; i < size; i++){
        delete talks[i];
    }
}