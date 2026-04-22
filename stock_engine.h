
//

#pragma once
#include <bits/stdc++.h>
using namespace std;

double bestProfit(vector<double> p)
{
    double minP = p[0], profit = 0;

    for (int i = 1; i < p.size(); i++)
    {
        profit = max(profit, p[i] - minP);
        minP = min(minP, p[i]);
    }
    return profit;
}

double worstLoss(vector<double> p)
{
    double maxP = p[0], loss = 0;

    for (int i = 1; i < p.size(); i++)
    {
        loss = max(loss, maxP - p[i]);
        maxP = max(maxP, p[i]);
    }
    return loss;
}