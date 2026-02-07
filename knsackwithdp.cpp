#include <bits/stdc++.h>
using namespace std;

int knapSackRec(int W, int wt[], int val[], int i, int** dp)
{
    if (i < 0)
        return 0;

    if (dp[i][W] != -1)
        return dp[i][W];

    if (wt[i] > W) {
        dp[i][W] = knapSackRec(W, wt, val, i - 1, dp);
    }
    else {
        dp[i][W] = max(
            val[i] + knapSackRec(W - wt[i], wt, val, i - 1, dp),
            knapSackRec(W, wt, val, i - 1, dp)
        );
    }
    return dp[i][W];
}

void printItemsTable(int wt[], int val[], int n) {
    cout << "\nItems Table:\n";
    cout << "---------------------------------\n";
    cout << "Item\tWeight\tValue\n";
    cout << "---------------------------------\n";
    for (int i = 0; i < n; i++) {
        cout << i << "\t" << wt[i] << "\t" << val[i] << endl;
    }
}

void printSelectedItems(int** dp, int wt[], int val[], int n, int W) {
    cout << "\nSelected Set for Maximum Profit:\n";
    cout << "---------------------------------\n";
    cout << "Item\tWeight\tValue\n";
    cout << "---------------------------------\n";

    int i = n - 1;
    int w = W;
    int totalProfit = 0;
    int totalWeight = 0;

    while (i >= 0 && w > 0) {
        if (i == 0) {
            if (dp[i][w] > 0) {
                cout << i << "\t" << wt[i] << "\t" << val[i] << endl;
                totalProfit += val[i];
                totalWeight += wt[i];
            }
            break;
        }

        if (dp[i][w] != dp[i - 1][w]) {
            cout << i << "\t" << wt[i] << "\t" << val[i] << endl;
            totalProfit += val[i];
            totalWeight += wt[i];
            w -= wt[i];
        }
        i--;
    }

    cout << "---------------------------------\n";
    cout << "Total Weight = " << totalWeight << endl;
    cout << "Total Profit = " << totalProfit << endl;
}

int main()
{
int val[] = { 120,240,360,480,600 };
    int wt[] = { 10, 20,30,40,50};
    int W = 50;
    int n = sizeof(val) / sizeof(val[0]);

    int** dp = new int*[n];
    for (int i = 0; i < n; i++)
        dp[i] = new int[W + 1];

    for (int i = 0; i < n; i++)
        for (int j = 0; j <= W; j++)
            dp[i][j] = -1;

    int profit = knapSackRec(W, wt, val, n - 1, dp);

    cout << "Maximum Profit (from DP) = " << profit << endl;

    printItemsTable(wt, val, n);
    printSelectedItems(dp, wt, val, n, W);
      cout<<endl<< "Name: Palak   2421301";

    return 0;
}