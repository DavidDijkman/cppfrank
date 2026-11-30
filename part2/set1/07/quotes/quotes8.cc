#include "quotes.ih"

Quotes &Quotes::operator=(Quotes &&tmp)
{
    swap(tmp);                              // Move assignment
    tmp.d_number.clear();
    return *this;
}