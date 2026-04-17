#ifndef CONFERENCE_H
#define CONFERENCE_H
#include "List.h"
#include "Talk.h"
#include <iostream>

class Conference{
    private:
        List<Talk*> talks;
        string name;
        string description;
    public:
        Conference(const string& name, const string& description);
        bool operator==(const string& s) const;
        Talk* getTalk(int index) const;
        int getSize() const;
        string getName() const;
        void print(ostream& os) const;
        void printWithTalks(ostream& os) const;
        friend ostream& operator<<(ostream& os, const Conference& c);
        void add(Talk* t);
        ~Conference();
};

#endif