#include "derived.ih"

void Derived::vHello(ostream &out) const
{
    out << d_text << '\n';
}
