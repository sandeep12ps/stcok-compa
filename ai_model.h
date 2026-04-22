#pragma once
#include <bits/stdc++.h>
using namespace std;

string predictAI(vector<double> p)
{
    int up = 0, down = 0;

    for (int i = 1; i < p.size(); i++)
    {
        if (p[i] > p[i - 1])
            up++;
        else
            down++;
    }

    double r = (double)up / (up + down);

    if (r > 0.6)
        return "STRONG BUY 📈";
    else if (r < 0.4)
        return "AVOID / SELL 📉";
    else
        return "HOLD ⚖️";
}