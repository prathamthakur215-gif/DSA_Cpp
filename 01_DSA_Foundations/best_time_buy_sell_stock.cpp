/*
Problem: Best Time to Buy and Sell Stock

Given an array where prices[i] represents the price
of a stock on day i, choose one day to buy and a
later day to sell.

Find the maximum profit possible.

If no profit is possible, print 0.

Example:
Input:
6
7 1 5 3 6 4

Output:
5

Explanation:
Buy at 1 and sell at 6.

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> prices(n);

    for (int &x : prices)
        cin >> x;

    int minimumPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < n; i++) {
        maxProfit = max(maxProfit, prices[i] - minimumPrice);
        minimumPrice = min(minimumPrice, prices[i]);
    }

    cout << maxProfit << endl;

    return 0;
}