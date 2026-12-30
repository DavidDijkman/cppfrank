#include "address.ih"

ostream &Address::insertInto(ostream &out) const
{
    for (auto const &entry: d_data)       // loop over each address in the map
    {
        out << entry.first.first << "; "            // postal code
            << entry.first.second;                  // house address

        for (string const &person: entry.second)    // the people
            out << "; " << person;

        out << '\n';
    }

    return out;
}