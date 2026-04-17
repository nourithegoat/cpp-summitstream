#include "SummitStream.h"

void SummitStream::addConference(Conference* c){
    conferences += c;
}



bool SummitStream::addTalk(Talk* t, const string& name){
    int size = conferences.getSize();
    for(int i = 0; i < size; i++){
        if(*conferences[i] == name){
            conferences[i]->add(t);
            return true;
        }
    }
    cout << "No conference with the name " << name << " was found" << endl;
    return false;
}

const List<Conference*>& SummitStream::getConferences() const{
    return conferences;
}

Conference* SummitStream::getConference(int ind) const{
    return conferences[ind];
}

Conference* SummitStream::getConference(const string& name) const{
    int size = conferences.getSize();
    for(int i = 0; i < size; i++){
        if(*conferences[i] == name){
            return conferences[i];
        }
    }
    cerr << "No such named conference exists" << endl;
    exit(1);    
}

void SummitStream::getTalks(const Search& crit, List<Talk*>& l) const{
    int size = conferences.getSize();
    for(int i = 0; i < size; i++){
        int confSize = conferences[i]->getSize();
        for(int j = 0; j < confSize; j++){
            if(crit.matches(conferences[i]->getTalk(j))) l += conferences[i]->getTalk(j); 
        }
    }
}

SummitStream::~SummitStream(){
    int size = conferences.getSize();
    for(int i = 0; i < size; i++){
        delete conferences[i];
    }
}