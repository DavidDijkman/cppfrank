#include "bistreambuffer.ih"

int BiStreamBuffer::overflow(int ch)
{
    d_one->sputc(ch);   // write into both buffers
    d_two->sputc(ch);
    return ch;
}
