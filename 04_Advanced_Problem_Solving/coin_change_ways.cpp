/*
Problem: Coin Change - Number of Ways

Count the number of combinations that form
the target amount.

Each coin may be used unlimited times.

Time Complexity: O(N * Amount)
Space Complexity: O(Amount)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> coins(n);

    for (int i = 0; i < n; i++)
        cin >> coins[i];

    int amount;
    cin >> amount;

    vector<unsigned long long> dp(
        amount + 1, 0
    );

    dp[0] = 1;

    for (int i = 0; i < n; i++) {

        if (coins[i] <= 0)
            continue;

        for (int value = coins[i];
             value <= amount;
             value++) {

            dp[value] +=
                dp[value - coins[i]];
        }
    }

    cout << dp[amount] << endl;

    return 0;
}