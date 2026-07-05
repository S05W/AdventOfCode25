#include "inrange.h"
#include <algorithm>

void InRange::addRange(long long min, long long max)
{
    ranges.push_back({min, max});
}

bool InRange::isInRange(long long value) const
{
    for (const Range& r : ranges)
    {
        if (value >= r.min && value <= r.max)
            return true;
    }

    return false;
}

std::vector<InRange::Range> InRange::mergeRanges() const
{
    std::vector<Range> sorted = ranges;

    std::sort(sorted.begin(), sorted.end(),
        [](const Range& a, const Range& b)
        {
            return a.min < b.min;
        });

    std::vector<Range> merged;

    for (const Range& r : sorted)
    {
        if (merged.empty() || r.min > merged.back().max + 1)
        {
            merged.push_back(r);
        }
        else if (r.max > merged.back().max)
        {
            merged.back().max = r.max;
        }
    }

    return merged;
}