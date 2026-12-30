#include "address.ih"
                        // Function to read a field separated by semicolons
bool Address::readField(istream &in, string &field)
{   
    if (!getline(in >> ws, field, ';'))  // skip leading blanks and split on ;
        return false;                    // no more persons to add
                                         // remove trailing blanks
    field.erase(field.find_last_not_of(" \t\r") + 1);   
    return true;
}
