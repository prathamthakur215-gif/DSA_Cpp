/*
Problem: Partition to K Equal Sum Subsets

Given an array and integer K, determine whether
the array can be divided into K non-empty subsets
having equal sums.

Example:
Input:
7
4 3 2 3 5 2 1
4

Output:
Possible

Time Complexity: Exponential
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool backtrack(
    const vector<int>& nums,
    vector<int>& bucket,
    int index,
    int target) {

    if (index == nums.size())
        return true;

    int value = nums[index];

    for (int i = 0;
         i < bucket.size();
         i++) {

        if (bucket[i] + value > target)
            continue;

        bucket[i] += value;

        if (backtrack(
                nums,
                bucket,
                index + 1,
                target))
            return true;

        bucket[i] -= value;

        if (bucket[i] == 0)
            break;
    }

    return false;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    int k;
    cin >> k;

    if (k <= 0 || k > n) {
        cout << "Impossible" << endl;
        return 0;
    }

    int total =
        accumulate(
            nums.begin(),
            nums.end(),
            0
        );

    if (total % k != 0) {
        cout << "Impossible" << endl;
        return 0;
    }

    int target = total / k;

    sort(
        nums.rbegin(),
        nums.rend()
    );

    if (!nums.empty() &&
        nums[0] > target) {

        cout << "Impossible" << endl;
        return 0;
    }

    vector<int> bucket(k, 0);

    cout << (backtrack(
                 nums,
                 bucket,
                 0,
                 target)
             ? "Possible"
             : "Impossible")
         << endl;

    return 0;
}