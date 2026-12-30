#include "address.ih"

istream &operator>>(istream &in, Address &address)
{
    return address.extractFrom(in);
}
