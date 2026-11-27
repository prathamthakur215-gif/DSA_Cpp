/*
Problem: Trapping Rain Water

Given heights of bars, calculate how much
rain water can be trapped between them.

Example:
Input:
12
0 1 0 2 1 0 1 3 2 1 2 1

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

    vector<int> height(n);

    for (int i = 0; i < n; i++)
        cin >> height[i];

    int left = 0;
    int right = n - 1;

    int leftMax = 0;
    int rightMax = 0;

    long long water = 0;

    while (left <= right) {

        if (height[left] <= height[right]) {

            if (height[left] >= leftMax)
                leftMax = height[left];
            else
                water += leftMax - height[left];

            left++;
        }
        else {

            if (height[right] >= rightMax)
                rightMax = height[right];
            else
                water += rightMax - height[right];

            right--;
        }
    }

    cout << water << endl;

    return 0;
}