#include "address.ih"

size_t Address::PairHash::operator()(Key const &key) const
{
    hash<string> stringHash;
    
    // Return sum of hashes of first and second elements of the pair
    return stringHash(key.first) + stringHash(key.second);
}