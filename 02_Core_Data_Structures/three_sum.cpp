/*
Problem: Three Sum

Given an integer array, find all unique triplets
whose sum is zero.

Example:
Input:
6
-1 0 1 2 -1 -4

Output:
-1 -1 2
-1 0 1

Time Complexity: O(N^2)
Space Complexity: O(1) excluding sorting/output
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    sort(arr.begin(), arr.end());

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && arr[i] == arr[i - 1])
            continue;

        int left = i + 1;
        int right = n - 1;

        while (left < right) {
            long long sum =
                (long long)arr[i] + arr[left] + arr[right];

            if (sum == 0) {
                cout << arr[i] << " "
                     << arr[left] << " "
                     << arr[right] << endl;

                int leftValue = arr[left];
                int rightValue = arr[right];

                while (left < right && arr[left] == leftValue)
                    left++;

                while (left < right && arr[right] == rightValue)
                    right--;
            }
            else if (sum < 0)
                left++;
            else
                right--;
        }
    }

    return 0;
}