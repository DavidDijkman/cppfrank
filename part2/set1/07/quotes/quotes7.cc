#include "quotes.ih"

Quotes &Quotes::operator=(Quotes const &other)
{
    Quotes tmp(other);                  // Copy and swap with rollback safety
    swap(tmp);
    return *this;
}