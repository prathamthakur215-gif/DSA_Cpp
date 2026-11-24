/*
Problem: Burst Balloons

Burst balloons in the best order to maximize
the total coins obtained.

Example:
Input:
4
3 1 5 8

Output:
167

Time Complexity: O(N^3)
Space Complexity: O(N^2)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<long long> nums(n + 2, 1);

    for (int i = 1; i <= n; i++)
        cin >> nums[i];

    vector<vector<long long> > dp(
        n + 2,
        vector<long long>(n + 2, 0)
    );

    for (int length = 1;
         length <= n;
         length++) {

        for (int left = 1;
             left + length - 1 <= n;
             left++) {

            int right =
                left + length - 1;

            for (int last = left;
                 last <= right;
                 last++) {

                long long coins =
                    nums[left - 1] *
                    nums[last] *
                    nums[right + 1];

                coins +=
                    dp[left][last - 1];

                coins +=
                    dp[last + 1][right];

                dp[left][right] =
                    max(dp[left][right],
                        coins);
            }
        }
    }

    cout << dp[1][n] << endl;

    return 0;
}