#ifndef INCLUDED_DERIVED_
#define INCLUDED_DERIVED_

#include "../base/base.h"

class Derived : public Base
{
    public:                     // Version 1: Calling Derived's constructors
        Derived();                      // derived1.cc
        Derived(Derived const &other);  // derived2.cc
        Derived(Derived &&tmp);         // derived3.cc
        ~Derived();                     // destructor.cc

    private:
};
        
#endif
