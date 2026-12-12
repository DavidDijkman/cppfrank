#ifndef INCLUDED_DERIVED_
#define INCLUDED_DERIVED_

#include "../base/base.h"

class Derived : public Base
{
    public:
        void hello() const;             // Insert class specific text function

    private:
};
        
#endif
