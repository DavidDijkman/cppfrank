#ifndef INCLUDED_DERIV1_
#define INCLUDED_DERIV1_

#include "../basic/basic.h"

class Deriv1: public virtual Basic
{
    public:                             // Constructor initilizing Basic(int)
        Deriv1()
        :
            Basic(5)
        {}
};
        
#endif
