/*
Problem: Coin Change - Minimum Coins

Find the minimum number of coins required
to form a target amount.

Coins can be reused.

Print -1 if impossible.

Time Complexity: O(N * Amount)
Space Complexity: O(Amount)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> coins(n);

    for (int i = 0; i < n; i++)
        cin >> coins[i];

    int amount;
    cin >> amount;

    const int INF = 1000000000;

    vector<int> dp(amount + 1, INF);
    dp[0] = 0;

    for (int current = 1;
         current <= amount;
         current++) {

        for (int i = 0; i < n; i++) {

            if (coins[i] > 0 &&
                coins[i] <= current &&
                dp[current - coins[i]] != INF) {

                dp[current] =
                    min(dp[current],
                        dp[current - coins[i]] + 1);
            }
        }
    }

    if (dp[amount] == INF)
        cout << -1 << endl;
    else
        cout << dp[amount] << endl;

    return 0;
}