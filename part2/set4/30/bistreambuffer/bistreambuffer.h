#ifndef INCLUDED_BISTREAMBUFFER_
#define INCLUDED_BISTREAMBUFFER_

#include <streambuf>
#include <ostream>


class BiStreamBuffer : public std::streambuf
{

    std::streambuf *d_one;      // declare two buffers to write to
    std::streambuf *d_two;

    public:
                                        // //bistreambuffer1.cc
        BiStreamBuffer(std::ostream &one, std::ostream &two); 

    private:
        int overflow(int ch) override;  // virtual member of streambuf
};
        
#endif
