#ifndef INCLUDED_BASE_
#define INCLUDED_BASE_

#include <ostream>

class Base
{
    public:        
        void hello(std::ostream &out) const;

        virtual ~Base();

    private:
        virtual void vHello(std::ostream &out) const;
};
        
#endif
