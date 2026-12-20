#include "main.ih"

Base **derivedFactory(size_t size);

int main()
{
    Base **bp = derivedFactory(10);

    for (size_t idx = 0; idx < 10; ++idx)   // call destructor of all entries
        delete bp[idx];

    delete[] bp;    // deallocate array
}