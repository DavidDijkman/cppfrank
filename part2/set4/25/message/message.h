#ifndef INCLUDED_MESSAGE_
#define INCLUDED_MESSAGE_

#include "../base/base.h"

class Message
{
    Base &d_base;

    public:
        Message(Base &base); // message1.cc

        void show() const;

    private:
};
        
#endif
