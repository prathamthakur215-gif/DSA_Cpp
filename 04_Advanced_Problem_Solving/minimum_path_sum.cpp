/*
Problem: Minimum Path Sum

Find the minimum path sum from the top-left
to bottom-right of a grid.

Allowed moves:
Right or Down.

Time Complexity: O(R * C)
Space Complexity: O(C)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<long long> dp(cols, LLONG_MAX);

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            long long value;
            cin >> value;

            if (i == 0 && j == 0) {
                dp[j] = value;
            }
            else if (i == 0) {
                dp[j] =
                    dp[j - 1] + value;
            }
            else if (j == 0) {
                dp[j] =
                    dp[j] + value;
            }
            else {
                dp[j] =
                    min(dp[j],
                        dp[j - 1]) + value;
            }
        }
    }

    cout << dp[cols - 1] << endl;

    return 0;
}