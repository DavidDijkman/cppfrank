#include "fun.h"

#include "resource/resource.h"

#include <cstdlib>

void fun()
{
    Resource res;                   // Create object

    // exit(1);                     // version 1: destructor is not called
    throw 1;                        // version 2: destructor is called
}