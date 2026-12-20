#include "bistream.ih"

BiStream::BiStream(ostream &one, ostream &two)
: ostream(&d_buffer),
  d_buffer(one, two)
{
}
