#include "utils/nuo_math.hpp"

#include <climits>
#include <stdexcept>

namespace nuostl
{

int128 gcd(int128 a, int128 b)
{
    constexpr int bits = static_cast<int>(sizeof(uint128) * CHAR_BIT);
    const uint128 max_positive =
        (static_cast<uint128>(1) << (bits - 1)) - static_cast<uint128>(1);
    const auto magnitude = [](int128 value)
    {
        if (value < 0)
        {
            return static_cast<uint128>(-(value + 1)) + 1;
        }
        return static_cast<uint128>(value);
    };

    uint128 lhs = magnitude(a);
    uint128 rhs = magnitude(b);
    while (lhs != 0)
    {
        const uint128 remainder = rhs % lhs;
        rhs = lhs;
        lhs = remainder;
    }

    if (rhs > max_positive)
        throw std::overflow_error("gcd result is not representable");
    return static_cast<int128>(rhs);
}

}   /* namespace nuostl */
