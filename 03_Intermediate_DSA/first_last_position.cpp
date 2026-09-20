/*
Problem: First and Last Position

Given a sorted array and target, find the first
and last position of the target.

Example:
Input:
6
5 7 7 8 8 10
8

Output:
3 4

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

int findPosition(const vector<int>& arr,
                 int target,
                 bool first) {

    int left = 0;
    int right = arr.size() - 1;
    int answer = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            answer = mid;

            if (first)
                right = mid - 1;
            else
                left = mid + 1;
        }
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return answer;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int target;
    cin >> target;

    cout << findPosition(arr, target, true) << " "
         << findPosition(arr, target, false) << endl;

    return 0;
}