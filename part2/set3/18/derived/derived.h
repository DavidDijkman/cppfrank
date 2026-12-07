#ifndef INCLUDED_DERIVED_
#define INCLUDED_DERIVED_

#include "../base/base.h"

class Derived : public Base
{
    public:                     // Version 1: Calling Derived's constructors
        Derived();                  
        Derived(Derived const &other);
        Derived(Derived &&tmp);
        ~Derived();

                                // Version 2: Calling Base's constructors
        // Derived() : Base() 
        // Derived(Derived const &other) : Base(other) 
        // Derived(Derived &&tmp) : Base(std::move(tmp)) 
    private:
};
        
#endif
