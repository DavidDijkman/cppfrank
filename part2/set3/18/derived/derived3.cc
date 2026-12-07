#include "derived.ih"

Derived::Derived(Derived &&tmp)
{
    cout << "Derived::Derived(Derived &&tmp)" << '\n';
}
