#include "Search.h"

S_Search::S_Search(const string& speaker)
    :speaker(speaker)
{}

bool S_Search::matches(const Talk* t) const{
    return (t->getSpeaker() == speaker);
}

void S_Search::print(ostream& os) const{
    os << "Matches Talks by speaker: " << speaker << endl;
}

K_Search::K_Search(const string& keyword)
    :keyword(keyword)
{}

bool K_Search::matches(const Talk* t) const{
    return (t->contains(keyword));
}

void K_Search::print(ostream& os) const{
    os << "Matches Talks by keyword: " << keyword << endl;
}

SK_Search::SK_Search(const string& speaker, const string& keyword)
    :S_Search(speaker), K_Search(keyword)
{}

bool SK_Search::matches(const Talk* t) const{
    return (K_Search::matches(t) || S_Search::matches(t));
}

void SK_Search::print(ostream& os) const{
    os << "This matches by Speaker: " << speaker << " or by keyword: " << keyword << endl;
}

ostream& operator<<(ostream& out, const Search& s){
    s.print(out);
    return out;
}

