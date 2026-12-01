#include "numbers.ih"

Numbers &Numbers::operator*=(int factor)
{
    for (size_t idx = 0; idx != d_size; ++idx)
        d_nums[idx] *= factor;

    return *this;
}