#ifndef INCLUDED_MSGBASE_H_
#define INCLUDED_MSGBASE_H_

class MsgBase
{
    protected:
        enum class Msg
        {
            NONE    = 0,            // 00000000
            DEBUG   = 1 << 0,       // 00000001
            INFO    = 1 << 1,       // 00000010
            NOTICE  = 1 << 2,       // 00000100
            WARNING = 1 << 3,       // 00001000
            ERR     = 1 << 4,       // 00010000
            CRIT    = 1 << 5,       // 00100000
            ALERT   = 1 << 6,       // 01000000
            EMERG   = 1 << 7,       // 10000000
            ALL     = (1 << 8) - 1  // 11111111
        };

        ~MsgBase() = default;                   // Protected destructor 
    
    // Add friend functions for bitwise operations and comparisons
    friend constexpr Msg operator|(Msg lhs, Msg rhs)
    {
        return static_cast<Msg>(
            static_cast<int>(lhs) | static_cast<int>(rhs));
    }

    friend constexpr Msg operator&(Msg lhs, Msg rhs)
    {
        return static_cast<Msg>(
            static_cast<int>(lhs) & static_cast<int>(rhs));
    }

    friend constexpr Msg operator^(Msg lhs, Msg rhs)
    {
        return static_cast<Msg>(
            static_cast<int>(lhs) ^ static_cast<int>(rhs));
    }

    friend constexpr Msg operator~(Msg value)
    {
        return static_cast<Msg>(
            ~static_cast<int>(value) & static_cast<int>(Msg::ALL));
    }

    friend constexpr bool operator!(Msg value)
    {
        return value == Msg::NONE;
    }
};

#endif