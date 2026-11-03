/*
Problem: Fibonacci Using Memoization

Find the Nth Fibonacci number using
top-down dynamic programming.

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

long long fibonacci(
    int n,
    vector<long long>& dp) {

    if (n <= 1)
        return n;

    if (dp[n] != -1)
        return dp[n];

    dp[n] =
        fibonacci(n - 1, dp) +
        fibonacci(n - 2, dp);

    return dp[n];
}

int main() {
    int n;
    cin >> n;

    if (n < 0) {
        cout << "Invalid Input" << endl;
        return 0;
    }

    vector<long long> dp(n + 1, -1);

    cout << fibonacci(n, dp) << endl;

    return 0;
}