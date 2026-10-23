/*
Problem: Jump Game

Each array value represents the maximum jump
distance from that position.

Determine whether the final index is reachable.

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

    int farthest = 0;

    for (int i = 0; i < n; i++) {

        if (i > farthest) {
            cout << "Impossible" << endl;
            return 0;
        }

        farthest =
            max(farthest, i + nums[i]);
    }

    cout << "Possible" << endl;

    return 0;
}