#include "quotes.ih"

Quotes &Quotes::operator=(Quotes const &other)
{
    Quotes tmp(other);
    swap(tmp);
    return *this;
}