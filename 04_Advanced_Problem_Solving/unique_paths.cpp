/*
Problem: Unique Paths

A robot starts at the top-left of an M x N grid.
It can move only right or down.

Find the number of paths to the bottom-right.

Time Complexity: O(M * N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<unsigned long long> dp(cols, 1);

    for (int i = 1; i < rows; i++) {
        for (int j = 1; j < cols; j++) {
            dp[j] += dp[j - 1];
        }
    }

    cout << dp[cols - 1] << endl;

    return 0;
}