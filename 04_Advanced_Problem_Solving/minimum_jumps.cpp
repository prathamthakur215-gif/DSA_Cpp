/*
Problem: Minimum Jumps to Reach End

Find the minimum number of jumps needed to
reach the last index.

Print -1 if it cannot be reached.

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    if (n <= 1) {
        cout << 0 << endl;
        return 0;
    }

    if (nums[0] == 0) {
        cout << -1 << endl;
        return 0;
    }

    int jumps = 0;
    int currentEnd = 0;
    int farthest = 0;

    for (int i = 0; i < n - 1; i++) {

        farthest =
            max(farthest, i + nums[i]);

        if (i == currentEnd) {

            jumps++;

            if (farthest <= i) {
                cout << -1 << endl;
                return 0;
            }

            currentEnd = farthest;

            if (currentEnd >= n - 1)
                break;
        }
    }

    cout << jumps << endl;

    return 0;
}