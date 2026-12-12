#include "main.ih"

void caller(Base &obj) 
{
    obj.hello();                                        // Base::hello
    static_cast<Derived &>(obj).hello();                // Derived::hello 
}