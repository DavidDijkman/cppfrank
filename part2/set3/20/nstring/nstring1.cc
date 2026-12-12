#include "nstring.ih"

Nstring::Nstring(size_t count, string const &str)
{
    for (size_t idx = 0; idx < count; ++idx)
        append(str);
}
