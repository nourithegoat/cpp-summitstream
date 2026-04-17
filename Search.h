#ifndef SEARCH_H
#define SEARCH_H
#include "Talk.h"

class Search{
    private:
    //nothing here
    public:
        virtual bool matches(const Talk* t) const = 0;
        virtual void print(ostream& os) const = 0;
        friend ostream& operator<<(ostream& out, const Search& s);
        virtual ~Search() = default;
};

class S_Search: virtual public Search{
    protected://need access (alternatively we can do getters)
        string speaker;
    public:
        S_Search(const string& speaker);
        bool matches(const Talk* t) const override;
        void print(ostream& os) const override;
        virtual ~S_Search() = default;
};

class K_Search: virtual public Search{
    protected://need access (alternatively we can do getters)
        string keyword;
    public:
        K_Search(const string& keyword);
        bool matches(const Talk* t) const override;
        void print(ostream& os) const override;
        virtual ~K_Search() = default;
};

class SK_Search: public S_Search, public K_Search{
    private:
        //speaker and keyword inherited
    public:
        SK_Search(const string& speaker, const string& keyword);
        bool matches(const Talk* t) const override;
        void print(ostream& os) const override;
        virtual ~SK_Search() = default;
};

#endif