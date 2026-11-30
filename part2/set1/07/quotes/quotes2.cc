#include "quotes.ih"

Quotes::Quotes(int number)
:                                              
    d_number(format(to_string(number)))         // Convert int to quoted text
{
}
