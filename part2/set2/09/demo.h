#ifndef INCLUDED_DEMO_
#define INCLUDED_DEMO_

#include <iostream>

struct Demo
{
    Demo() = default;
    explicit Demo(int value);
    ~Demo();
};

inline Demo::Demo(int value)
try
: 
    Demo()                  // ADDED: Delegating to the default constructor
{
    throw value;
}
catch (int val)
{
    std::cerr << "caught " << val << '\n';
}

inline Demo::~Demo()
{
    std::cerr << "~Demo destructor called\n";
}

#endif
