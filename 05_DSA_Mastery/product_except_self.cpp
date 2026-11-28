/*
Problem: Product of Array Except Self

For every index, return the product of all
array elements except the element at that index.

Do not use division.

Example:
Input:
4
1 2 3 4

Output:
24 12 8 6

Time Complexity: O(N)
Space Complexity: O(1) excluding output
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> nums(n);
    vector<long long> answer(n, 1);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    long long prefix = 1;

    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    long long suffix = 1;

    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    for (int i = 0; i < n; i++)
        cout << answer[i] << " ";

    cout << endl;

    return 0;
}