#ifndef INCLUDED_HANDLER_H_
#define INCLUDED_HANDLER_H_

#include "msgbase/msgbase.h"

class Handler: private MsgBase
{
    Msg d_msg;
};

#endif