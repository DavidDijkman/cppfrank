#include "address.ih"

istream &Address::extractFrom(istream &in)
{
    string line;

    while (getline(in, line))
    {
        istringstream lineStream{line};
        Key key;

        readField(lineStream, key.first);               // postal code
        readField(lineStream, key.second);              // house address

        string person;
        while (readField(lineStream, person))       // all remaining fields
            d_data[key].push_back(person);
    }

    return in;
}
