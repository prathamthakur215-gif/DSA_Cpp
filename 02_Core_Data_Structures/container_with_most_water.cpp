/*
Problem: Container With Most Water

Given heights of vertical lines, find two lines
that together with the x-axis hold the maximum water.

Example:
Input:
9
1 8 6 2 5 4 8 3 7

Output:
49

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

    vector<int> height(n);
    for (int &x : height) cin >> x;

    int left = 0;
    int right = n - 1;

    long long maximum = 0;

    while (left < right) {
        long long area =
            (long long)min(height[left], height[right]) *
            (right - left);

        maximum = max(maximum, area);

        if (height[left] < height[right])
            left++;
        else
            right--;
    }

    cout << maximum << endl;

    return 0;
}