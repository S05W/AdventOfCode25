#ifndef INRANGE_H
#define INRANGE_H

#include <vector>

class InRange
{
private:

    struct Range
    {
        long long min;
        long long max;
    };

    std::vector<Range> ranges;

public:

    InRange();

    void addRange(long long min, long long max);

    bool isInRange(long long value);

    size_t size() const;
};

#endif // INRANGE_H