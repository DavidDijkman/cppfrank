#ifndef INCLUDED_DERIVED_
#define INCLUDED_DERIVED_

#include <string>
#include <ostream>

#include "../base/base.h"

class Derived : public Base
{
    std::string d_text;

    public:
        Derived();                          // derived1.cc
        Derived(std::string const &text);   // derived2.cc

        // destructor is automatically overridden by the default 
        // Derived destructor

    private:
        void vHello(std::ostream &out) const override;
};
        
#endif
