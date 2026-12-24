#ifndef INCLUDED_PROCESSOR_H_
#define INCLUDED_PROCESSOR_H_

#include "msgbase/msgbase.h"

class Processor: private MsgBase
{
    Msg d_msg;
};

#endif