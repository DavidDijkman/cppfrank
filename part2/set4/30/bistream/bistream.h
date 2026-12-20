#ifndef INCLUDED_BISTREAM_
#define INCLUDED_BISTREAM_

#include <ostream>
#include "../bistreambuffer/bistreambuffer.h"

class BiStream : public std::ostream
{
    BiStreamBuffer d_buffer; // custom streambuffer, writes to both files

    public:
        BiStream(std::ostream &one, std::ostream &two); // bistream1.cc

    private:
};
        
#endif
