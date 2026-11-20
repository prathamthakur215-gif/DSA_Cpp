/*
Problem: Distinct Subsequences

Count the number of distinct subsequences
of S that equal T.

Example:
Input:
rabbbit
rabbit

Output:
3

Time Complexity: O(N * M)
Space Complexity: O(M)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string source, target;
    cin >> source >> target;

    int m = target.length();

    vector<unsigned long long> dp(
        m + 1, 0
    );

    dp[0] = 1;

    for (int i = 0;
         i < source.length();
         i++) {

        for (int j = m;
             j >= 1;
             j--) {

            if (source[i] ==
                target[j - 1]) {

                dp[j] += dp[j - 1];
            }
        }
    }

    cout << dp[m] << endl;

    return 0;
}