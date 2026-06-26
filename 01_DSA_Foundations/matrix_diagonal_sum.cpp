/*
Problem: Diagonal Sum of a Square Matrix

Given an N x N matrix, calculate the sum of its
primary and secondary diagonals.

If N is odd, the center element belongs to both
diagonals and must only be counted once.

Example:
Input:
3
1 2 3
4 5 6
7 8 9

Output:
25

Explanation:
Primary diagonal = 1 + 5 + 9
Secondary diagonal = 3 + 5 + 7
Count 5 only once.

Time Complexity: O(N^2) for input, O(N) for calculation
Space Complexity: O(N^2)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> matrix[i][j];

    long long sum = 0;

    for (int i = 0; i < n; i++) {
        sum += matrix[i][i];

        if (i != n - 1 - i)
            sum += matrix[i][n - 1 - i];
    }

    cout << sum << endl;

    return 0;
}