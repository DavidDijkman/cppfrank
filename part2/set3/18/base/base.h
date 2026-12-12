#ifndef INCLUDED_BASE_
#define INCLUDED_BASE_


class Base
{
    public:
        Base();                     // base1.cc
        Base(Base const &other);    // base2.cc
        Base(Base &&tmp);           // base3.cc
        ~Base();                    // destructor.cc

    private:
};
        
#endif
