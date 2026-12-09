#include "resource.h"

#include <iostream>

Resource::~Resource()
{
    std::cerr << "~Resource(): cleaning up\n";
}