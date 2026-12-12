#include "derived.ih"

Derived::Derived()
{
    d_data[0] = 42; // Derived constructor accessed Base memory
}
