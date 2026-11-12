/*
Problem: Partition Equal Subset Sum

Determine whether an array of non-negative
integers can be divided into two subsets
with equal sums.

Time Complexity: O(N * Sum)
Space Complexity: O(Sum)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    long long total = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        total += arr[i];
    }

    if (total % 2 != 0) {
        cout << "Impossible" << endl;
        return 0;
    }

    int target = (int)(total / 2);

    vector<bool> dp(target + 1, false);
    dp[0] = true;

    for (int i = 0; i < n; i++) {

        for (int sum = target;
             sum >= arr[i];
             sum--) {

            if (dp[sum - arr[i]])
                dp[sum] = true;
        }
    }

    cout << (dp[target]
             ? "Possible"
             : "Impossible")
         << endl;

    return 0;
}