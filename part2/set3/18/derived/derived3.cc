#include "derived.ih"

Derived::Derived(Derived &&tmp)
:
    Base(move(tmp))
{
    cout << "Derived::Derived(Derived &&tmp)" << '\n';
}
