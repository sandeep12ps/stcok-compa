#pragma once
#include <bits/stdc++.h>
#include "utils.h"
using namespace std;

void finalSummary(vector<Stock> s)
{

    cout << "\n========================\n";
    cout << "FINAL STOCK COMPARISON\n";
    cout << "========================\n";

    int bestIndex = 0;
    double bestNet = s[0].net;

    double totalProfit = 0;

    for (int i = 0; i < s.size(); i++)
    {

        totalProfit += s[i].net;

        cout << "\nSTOCK " << i + 1 << ":\n";
        cout << "Profit: " << s[i].profit << "\n";
        cout << "Loss: " << s[i].loss << "\n";
        cout << "Net: " << s[i].net << "\n";
        cout << "AI: " << s[i].ai << "\n";

        cout << (s[i].buy ? "RECOMMENDATION: 🟢 BUY\n"
                          : "RECOMMENDATION: 🔴 AVOID\n");

        if (s[i].net > bestNet)
        {
            bestNet = s[i].net;
            bestIndex = i;
        }
    }

    cout << "\n========================\n";
    cout << "PORTFOLIO RESULT\n";
    cout << "Total Profit/Loss: " << totalProfit << "\n";

    cout << "\nBEST STOCK TO BUY: STOCK " << bestIndex + 1 << "\n";
    cout << "BEST NET PROFIT: " << bestNet << "\n";

    if (totalProfit > 0)
        cout << "OVERALL: PROFITABLE PORTFOLIO \n";
    else
        cout << "OVERALL: LOSS PORTFOLIO \n";
}