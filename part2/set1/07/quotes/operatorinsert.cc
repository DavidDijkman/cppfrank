#include "quotes.ih"

ostream &operator<<(ostream &out, Quotes const &quotes)
{
    return out << quotes();                         // returns the stream 
}