#include "main.ih"

Base **derivedFactory(size_t size)
{
    Base **bp = new Base *[size]; // array os 'size' Base pointers

    for (size_t idx = 0; idx < size; ++idx) // initialize all entries
        bp[idx] = new Derived;

    return bp;
}
