#ifndef INCLUDED_NSTRING_
#define INCLUDED_NSTRING_

#include <string>

class Nstring : public std::string // Nstring 'works-as-a' std::string
{
    public:
        Nstring(std::size_t count, std::string const &str);

    private:
};
        
#endif
