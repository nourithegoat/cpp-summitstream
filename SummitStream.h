#ifndef SUMMITSTREAM_H
#define SUMMITSTREAM_H
#include "List.h"
#include "Conference.h"
#include "Search.h"
class SummitStream{
    private:
        List<Conference*> conferences;
    public:
        void addConference(Conference* c);
        bool addTalk(Talk* t, const string& name);
        const List<Conference*>& getConferences() const;
        Conference* getConference(int ind) const;
        Conference* getConference(const string& name) const;
        void getTalks(const Search& crit, List<Talk*>& l) const; //l is output param
        ~SummitStream();
};

#endif