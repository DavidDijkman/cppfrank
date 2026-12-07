#include "main.ih"

int main()
{                                       // Caling Derived's constructors
    Derived d1;
    Derived d2(d1);
    Derived d3(std::move(d1));
                                        // Caling Base's constructors
    Base b1;    
    Base b2(b1);
    Base b3(std::move(b1));
    return 0;
}