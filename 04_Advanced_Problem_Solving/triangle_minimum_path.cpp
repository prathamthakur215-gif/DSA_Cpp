/*
Problem: Triangle Minimum Path Sum

Find the minimum path sum from the top
of a triangle to its bottom.

Time Complexity: O(N^2)
Space Complexity: O(N)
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

    vector<vector<long long> > triangle(n);

    for (int i = 0; i < n; i++) {

        triangle[i].resize(i + 1);

        for (int j = 0; j <= i; j++)
            cin >> triangle[i][j];
    }

    vector<long long> dp =
        triangle[n - 1];

    for (int row = n - 2;
         row >= 0;
         row--) {

        for (int col = 0;
             col <= row;
             col++) {

            dp[col] =
                triangle[row][col] +
                min(dp[col],
                    dp[col + 1]);
        }
    }

    cout << dp[0] << endl;

    return 0;
}