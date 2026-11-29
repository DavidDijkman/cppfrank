#include "quotes.ih"

std::ostream &Quotes::operator<<(std::ostream &lvalue, Quotes const &rvalue)
{
    // Implementation for output operator
    return rvalue.insertInto(lvalue);
}
