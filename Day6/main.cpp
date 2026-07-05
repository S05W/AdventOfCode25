#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <numeric>
#include <sstream>

using namespace std;

void readNumbersLine(ifstream& Input, vector<int>& numbers)
{
    string line;
    getline(Input, line);

    stringstream ss(line);
    int zahl;

    while (ss >> zahl)
    {
        numbers.push_back(zahl);
    }
}

int main()
{
    ifstream Input("C:\\Dev\\AdventOfCode25\\Day6\\input\\input.txt");

    if (!Input)
    {
        cout << "Datei konnte nicht geöffnet werden.\n";
        system("pause");
        return 1;
    }

    vector<int> Numbers1;
    vector<int> Numbers2;
    vector<int> Numbers3;
    vector<int> Numbers4;
    vector<char> Operators;

    readNumbersLine(Input, Numbers1);
    readNumbersLine(Input, Numbers2);
    readNumbersLine(Input, Numbers3);
    readNumbersLine(Input, Numbers4);

    string line;
    getline(Input, line);

    stringstream ss(line);
    char op;

    while (ss >> op)
    {
        Operators.push_back(op);
    }

    vector<int> Results;

    for (size_t i = 0; i < Operators.size(); i++)
    {
        if (Operators[i] == '+')
        {
            Results.push_back(Numbers1[i] + Numbers2[i] + Numbers3[i] + Numbers4[i]);
        }
        else if (Operators[i] == '-')
        {
            Results.push_back(Numbers1[i] - Numbers2[i] - Numbers3[i] - Numbers4[i]);
        }
        else if (Operators[i] == '*')
        {
            Results.push_back(Numbers1[i] * Numbers2[i] * Numbers3[i] * Numbers4[i]);
        }
    }

    cout << accumulate(Results.begin(), Results.end(), 0) << endl;

    system("pause");
    return 0;
}