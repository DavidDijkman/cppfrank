#include "derived.ih"

Derived::Derived(Derived const &other)
:
    Base(other)
{
    cout << "Derived::Derived(Derived const &other)" << '\n';
}
