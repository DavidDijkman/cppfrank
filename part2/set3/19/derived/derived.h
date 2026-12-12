#ifndef INCLUDED_DERIVED_
#define INCLUDED_DERIVED_

#include "../base/base.h"

class Derived : private Base
{
    public:
        Derived();  // derived1.cc
        ~Derived(); // deriveddestructor.cc

    private:
};
        
#endif
