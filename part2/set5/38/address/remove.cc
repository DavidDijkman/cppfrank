#include "address.ih" 

size_t Address::remove(string const &postalCode)
{                                             // Iterate through unordered_map

    for (auto iter = d_data.begin(); iter != d_data.end(); )
    {
        string const &code = iter->first.first;
        
        //Check if first part of the postal code matches the entry postal code
        if (code.compare(0, postalCode.size(), postalCode) == 0)
            iter = d_data.erase(iter);  // Remove the element and move to next
        else
            ++iter;
    }
    return d_data.size();
}
