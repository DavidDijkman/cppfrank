#include "quotes.ih"

string Quotes::format(string const &number)
{
    string text{ number };
    
    if (text.empty())                   // Check if the string is not empty
        return "";
                                                    // Check for a - sign 
    bool negative = false;
    if (text[0] == '-')
    {
        negative = true;
        text.erase(0, 1);
    }

                                // Check if the string contains an exponent
    int exponent = 0;
    size_t expPos = text.find_first_of("eE");
    if (expPos != string::npos)
    {
        exponent = stoi(text.substr(expPos + 1));   // accepts "+01", "-3"
        text.erase(expPos);
    }

                            // Find the number of integer and fraction digits
    size_t point = text.find('.');
    string integer = text.substr(0, point);
    string fraction = point == string::npos ? "" : text.substr(point + 1);

    // Apply the exponent by adding zeros and/or moving the decimal point
    if (exponent > 0)
    {
        size_t shift = exponent;
        if (fraction.size() < shift)
            fraction.append(shift - fraction.size(), '0');

        integer += fraction.substr(0, shift);
        fraction.erase(0, shift);
    }
    else if (exponent < 0)
    {
        size_t shift = -exponent;
        if (integer.size() < shift)
            integer.insert(0, shift - integer.size(), '0');

        fraction.insert(0, integer.substr(integer.size() - shift));
        integer.erase(integer.size() - shift);
    }

    // Remove leading zeros, but keep at least one digit
    size_t first = integer.find_first_not_of('0');
    if (first == string::npos)
        integer = "0";
    else
        integer.erase(0, first);

    // Group: integer part from the right, fraction part from the left
    string result;
    for (size_t idx = 0; idx != integer.size(); ++idx)
    {
        if (idx != 0 and (integer.size() - idx) % 3 == 0)
            result += '\'';
        result += integer[idx];
    }

    if (not fraction.empty())
    {
        result += '.';
        for (size_t idx = 0; idx != fraction.size(); ++idx)
        {
            if (idx != 0 and idx % 3 == 0)
                result += '\'';
            result += fraction[idx];
        }
    }

    if (negative)                                   // Add the sign
        result.insert(0, 1, '-');

    return result;
}