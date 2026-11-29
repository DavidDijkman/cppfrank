#include "quotes.ih"

    // by 

Quotes::Quotes(Quotes &&tmp)
:
    d_number(move(tmp.d_number))
{
    tmp.d_number.clear();
}
