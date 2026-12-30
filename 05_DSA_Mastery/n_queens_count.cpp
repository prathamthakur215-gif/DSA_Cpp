/*
Problem: N-Queens II

Count how many different ways N queens can be
placed on an N x N board so no two queens attack
each other.

Example:
Input:
4

Output:
2

Time Complexity: O(N!)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

long long solve(
    int row,
    int n,
    vector<int>& columns,
    vector<int>& diagonal1,
    vector<int>& diagonal2) {

    if (row == n)
        return 1;

    long long count = 0;

    for (int col = 0; col < n; col++) {

        int d1 = row + col;
        int d2 = row - col + n - 1;

        if (columns[col] ||
            diagonal1[d1] ||
            diagonal2[d2])
            continue;

        columns[col] = 1;
        diagonal1[d1] = 1;
        diagonal2[d2] = 1;

        count += solve(
            row + 1,
            n,
            columns,
            diagonal1,
            diagonal2
        );

        columns[col] = 0;
        diagonal1[d1] = 0;
        diagonal2[d2] = 0;
    }

    return count;
}

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> columns(n, 0);
    vector<int> diagonal1(2 * n - 1, 0);
    vector<int> diagonal2(2 * n - 1, 0);

    cout << solve(
                0,
                n,
                columns,
                diagonal1,
                diagonal2
            )
         << endl;

    return 0;
}