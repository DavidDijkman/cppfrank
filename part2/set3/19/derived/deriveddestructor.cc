#include "derived.ih"

Derived::~Derived()
{
    d_data[0] = 0; // Derived destructor accesses base memory
}
