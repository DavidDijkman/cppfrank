#include "numbers.ih"

Numbers &Numbers::operator*=(int multiplier)
{
    for (size_t idx = 0; idx != d_size; ++idx)
        d_nums[idx] *= multiplier;

    return *this;
}