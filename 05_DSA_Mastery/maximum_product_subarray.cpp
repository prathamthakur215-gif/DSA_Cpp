/*
Problem: Maximum Product Subarray

Find the contiguous subarray having the
largest product.

Example:
Input:
4
2 3 -2 4

Output:
6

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

    if (n <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<long long> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    long long maximum = nums[0];
    long long minimum = nums[0];
    long long answer = nums[0];

    for (int i = 1; i < n; i++) {

        if (nums[i] < 0)
            swap(maximum, minimum);

        maximum =
            max(nums[i],
                maximum * nums[i]);

        minimum =
            min(nums[i],
                minimum * nums[i]);

        answer =
            max(answer, maximum);
    }

    cout << answer << endl;

    return 0;
}