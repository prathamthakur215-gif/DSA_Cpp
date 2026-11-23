/*
Problem: Matrix Chain Multiplication

Given matrix dimensions, find the minimum
number of scalar multiplications required.

Example:
Input:
5
40 20 30 10 30

Output:
26000

Time Complexity: O(N^3)
Space Complexity: O(N^2)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 2) {
        cout << 0 << endl;
        return 0;
    }

    vector<long long> dimensions(n);

    for (int i = 0; i < n; i++)
        cin >> dimensions[i];

    vector<vector<long long> > dp(
        n,
        vector<long long>(n, 0)
    );

    for (int length = 2;
         length <= n - 1;
         length++) {

        for (int i = 1;
             i + length - 1 <= n - 1;
             i++) {

            int j = i + length - 1;

            dp[i][j] = LLONG_MAX;

            for (int k = i;
                 k < j;
                 k++) {

                long long cost =
                    dp[i][k] +
                    dp[k + 1][j] +
                    dimensions[i - 1] *
                    dimensions[k] *
                    dimensions[j];

                if (cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }

    cout << dp[1][n - 1] << endl;

    return 0;
}