/*
Problem: Next Permutation

Rearrange an array into the next
lexicographically greater permutation.

If no greater permutation exists,
return the smallest permutation.

Example:
Input:
3
1 2 3

Output:
1 3 2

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

    int index = n - 2;

    while (index >= 0 &&
           nums[index] >= nums[index + 1]) {
        index--;
    }

    if (index >= 0) {

        int j = n - 1;

        while (nums[j] <= nums[index])
            j--;

        swap(nums[index], nums[j]);
    }

    reverse(nums.begin() + index + 1,
            nums.end());

    for (int i = 0; i < n; i++)
        cout << nums[i] << " ";

    cout << endl;

    return 0;
}