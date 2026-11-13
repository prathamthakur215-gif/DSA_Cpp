/*
Problem: 0/1 Knapsack

Each item may be selected at most once.
Maximize value without exceeding capacity.

Time Complexity: O(N * W)
Space Complexity: O(W)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, capacity;
    cin >> n >> capacity;

    vector<int> weight(n);
    vector<int> value(n);

    for (int i = 0; i < n; i++)
        cin >> weight[i];

    for (int i = 0; i < n; i++)
        cin >> value[i];

    vector<long long> dp(capacity + 1, 0);

    for (int i = 0; i < n; i++) {

        for (int w = capacity;
             w >= weight[i];
             w--) {

            dp[w] =
                max(dp[w],
                    dp[w - weight[i]] +
                    value[i]);
        }
    }

    cout << dp[capacity] << endl;

    return 0;
}