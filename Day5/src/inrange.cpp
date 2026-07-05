#include "inrange.h"

InRange::InRange()
{
}

size_t InRange::size() const
{
    return ranges.size();
}

void InRange::addRange(long long min, long long max)
{
    ranges.push_back({min, max});
}

bool InRange::isInRange(long long value)
{
    for (const auto& range : ranges)
    {
        if (value >= range.min && value <= range.max)
        {
            return true;
        }
    }

    return false;
}