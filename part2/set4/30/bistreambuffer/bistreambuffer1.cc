#include "bistreambuffer.ih"

BiStreamBuffer::BiStreamBuffer(ostream &one, ostream &two)
: d_one(one.rdbuf()),
  d_two(two.rdbuf())
{
}
