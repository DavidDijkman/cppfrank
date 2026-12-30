#include "address.ih"

ostream &operator<<(ostream &out, Address const &address)
{
    return address.insertInto(out);
}
