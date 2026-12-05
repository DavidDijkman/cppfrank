#ifndef INCLUDED_DEMO_
#define INCLUDED_DEMO_

#include <iostream>

struct Demo
{
    Demo() = default;
    Demo(Demo const &other);
    Demo(Demo &&tmp);
    ~Demo();
};

inline Demo::Demo(Demo const &other)
{
    std::cout << "copy constructor: " << this << " from " << &other << '\n';
}

inline Demo::Demo(Demo &&tmp)
{
    std::cout << "move constructor: " << this << " from " << &tmp << '\n';
}

inline Demo::~Demo()
{
    std::cout << "destructor: " << this << '\n';
}


#endif
