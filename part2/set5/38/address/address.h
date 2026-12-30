#ifndef INCLUDED_ADDRESS_
#define INCLUDED_ADDRESS_

#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

class Address
{                                           // Key of postal code and address
    using Key = std::pair<std::string, std::string>;

    struct PairHash                         // Declaration of pairhash struct
    {
        size_t operator()(Key const &key) const;        
    };

    std::unordered_map<Key, std::vector<std::string>, PairHash> d_data;

    friend std::istream &operator>>(std::istream &in, Address &address);
    friend std::ostream &operator<<(std::ostream &out, 
                                    Address const &address);

    public:
        size_t remove(std::string const &postalCode);

    private:
        std::istream &extractFrom(std::istream &in);
        std::ostream &insertInto(std::ostream &dest) const;

        static bool readField(std::istream &in, std::string &field);
};

std::istream &operator>>(std::istream &in, Address &address);
std::ostream &operator<<(std::ostream &out, Address const &address);

#endif
