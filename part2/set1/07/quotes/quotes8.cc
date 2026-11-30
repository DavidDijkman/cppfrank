#include "quotes.ih"

Quotes &Quotes::operator=(Quotes &&tmp)
{
    swap(tmp);
    tmp.d_number.clear();
    return *this;
}