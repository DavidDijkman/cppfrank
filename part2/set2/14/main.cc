#include <cstdlib>
#include <iostream>

using namespace std;

struct Resource
{
    ~Resource()                                         // Create destructor
    {
        cerr << "~Resource(): cleaning up\n";
    }
};

void fun()
{
    Resource res;                   // Create object

    // exit(1);                     // version 1: destructor is not called
    throw 1;                        // version 2: destructor is called
}

int main()
try
{
    fun();
}
catch (int value)
{
    cerr << "caught " << value << '\n';
    return value;
}