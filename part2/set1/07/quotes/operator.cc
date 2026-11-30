#include "quotes.ih"

string Quotes::operator()() const
{
    return d_number;
}

string Quotes::operator()(double number) const
{
    return Quotes{ number }();
}

string Quotes::operator()(int number) const
{
    return Quotes{ number }();
}

string Quotes::operator()(string const &number) const
{
    return format(number);
}