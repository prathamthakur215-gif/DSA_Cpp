/*
Problem: Subset Sum

Determine whether any subset of the array
has a sum equal to target K.

Assume array values are non-negative.

Time Complexity: O(N * K)
Space Complexity: O(K)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int target;
    cin >> target;

    if (target < 0) {
        cout << "Impossible" << endl;
        return 0;
    }

    vector<bool> dp(target + 1, false);

    dp[0] = true;

    for (int i = 0; i < n; i++) {

        if (arr[i] < 0)
            continue;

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