#ifndef INCLUDED_DERIVED_
#define INCLUDED_DERIVED_

#include <string>
#include <ostream>

#include "../base/base.h"

class Derived : public Base
{
    std::string d_text;

    public:
        Derived(std::string const &text); // derived1.cc

    private:
        void vHello(std::ostream &out) const override;
};
        
#endif
