#include "main.ih"

int main()
{
    Base base;
    Derived derived("Hi from Derived");

    Message msg1(base);
    Message msg2(derived);

    msg1.show();
    msg2.show();
}