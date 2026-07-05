#include <iostream>
#include <fstream>
#include <string>

#include "inrange.h"

using namespace std;

int main()
{
    InRange ir;

    ifstream Input("C:\\Dev\\AdventOfCode25\\Day5\\Input\\Input.txt");

    if (!Input)
    {
        cout << "Datei konnte nicht geöffnet werden.\n";
        system("pause");
        return 1;
    }

    string line;
    long long MaxRamge = 0;
    long long MinRange = 0;

    while (getline(Input, line))
    {
        if (line.empty())
        {
            break;
        }

        size_t pos = line.find('-');

        if (pos != string::npos)
        {
            long long rangeMin = stoll(line.substr(0, pos));
            long long rangeMax = stoll(line.substr(pos + 1));

            ir.addRange(rangeMin, rangeMax);

            cout << "Bereich hinzugefuegt: " << rangeMin << " - " << rangeMax << endl;

            if (rangeMax > MaxRamge)
            {
                MaxRamge = rangeMax;
            }

            if (rangeMin < MinRange || MinRange == 0)
            {
                MinRange = rangeMin;
            }
        }
    }
/*
    cout << ir.size() << endl;

    long long value = 0;
    int count = 0;

    while (getline(Input, line))
    {
        if (line.empty())
        {
            continue;
        }

        long long value = stoll(line);

        if (ir.isInRange(value))
        {
            count++;
        }
    }

    cout << "Anzahl Treffer: " << count << endl;
*/
/*
    long long count = 0;

    for (long long i = MinRange; i <= MaxRamge; i++)
    {
        if (ir.isInRange(i))
        {
            count++;
            //cout << "Zahl in einem Bereich: " << i << endl;
        }
        else 
        {
            //cout << "Zahl nicht in einem Bereich: " << i << endl;
        }
    }
    cout << "Anzahl Zahlen die in einem Bereich liegen: " << count << endl;
*/

    vector<InRange::Range> mergedRanges = ir.mergeRanges();

    long long summe = 0;

    for (const auto& r : mergedRanges)
    {
        long long laenge = r.max - r.min + 1;

        cout << "[" << r.min << ", " << r.max << "] -> "
            << laenge << endl;

        summe += laenge;
    }

    cout << "Gesamte Laenge: " << summe << endl;

    system("pause");
    return 0;
}