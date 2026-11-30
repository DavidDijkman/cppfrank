#include "quotes.ih"

Quotes::Quotes(double number)
{
    ostringstream out;                          // Text buffer

                                                // Keep all digits
    out << setprecision(numeric_limits<double>::digits10) << number;

    d_number = format(out.str());               // Insert quotes
}
