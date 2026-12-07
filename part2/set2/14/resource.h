#ifndef INCLUDED_RESOURCE_
#define INCLUDED_RESOURCE_

#include <iostream>

struct Resource
{
    ~Resource()                                         // Create destructor
    {
        std::cerr << "~Resource(): cleaning up\n";
    }
};

#endif