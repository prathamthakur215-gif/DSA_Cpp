/*
Problem: Subarray Sum Equals K

Given an integer array and integer K,
count the number of contiguous subarrays
whose sum equals K.

Example:
Input:
3
1 1 1
2

Output:
2

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long k;
    cin >> k;

    unordered_map<long long, int> frequency;
    frequency[0] = 1;

    long long prefixSum = 0;
    long long count = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        prefixSum += x;

        if (frequency.count(prefixSum - k))
            count += frequency[prefixSum - k];

        frequency[prefixSum]++;
    }

    cout << count << endl;

    return 0;
}