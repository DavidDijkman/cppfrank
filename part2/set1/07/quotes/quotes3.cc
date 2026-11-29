#include "quotes.ih"

    // by 

Quotes::Quotes(double number)
{
    ostringstream out;
    out << setprecision(numeric_limits<double>::digits10) << number;

    d_number = format(out.str());
}
