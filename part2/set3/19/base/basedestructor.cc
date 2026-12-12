#include "base.ih"


Base::~Base()
{
    delete d_data;  // Base constructor deallocates memory
}
