#ifndef INRANGE_H
#define INRANGE_H

#include <vector>

class InRange
{
public:
    struct Range
    {
        long long min;
        long long max;
    };

private:
    std::vector<Range> ranges;

public:
    void addRange(long long min, long long max);
    bool isInRange(long long value) const;

    std::vector<Range> mergeRanges() const;
};

#endif