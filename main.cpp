#include <bits/stdc++.h>
#include "stock_engine.h"
#include "ai_model.h"
#include "summary.h"
#include "utils.h"
using namespace std;

Stock analyze(vector<double> p)
{

    Stock s;

    s.profit = bestProfit(p);
    s.loss = worstLoss(p);
    s.net = s.profit - s.loss;

    s.ai = predictAI(p);
    s.buy = (s.profit > s.loss);

    return s;
}

int main()
{

    vector<Stock> stocks;

    for (int i = 0; i < 3; i++)
    {

        int n;
        cout << "\nEnter price points for Stock " << i + 1 << ": ";
        cin >> n;

        vector<double> prices(n);

        cout << "Enter prices:\n";
        for (int j = 0; j < n; j++)
            cin >> prices[j];

        stocks.push_back(analyze(prices));
    }

    finalSummary(stocks);

    return 0;
}