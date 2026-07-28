/*
Problem: Largest Rectangle in Histogram

Given heights of histogram bars, find the area
of the largest rectangle.

Example:
Input:
6
2 1 5 6 2 3

Output:
10

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> heights(n);

    for (int &x : heights)
        cin >> x;

    stack<int> st;
    long long maxArea = 0;

    for (int i = 0; i <= n; i++) {
        int currentHeight = (i == n ? 0 : heights[i]);

        while (!st.empty() && heights[st.top()] > currentHeight) {
            int height = heights[st.top()];
            st.pop();

            int left = st.empty() ? -1 : st.top();
            long long width = i - left - 1;

            maxArea = max(maxArea, (long long)height * width);
        }

        st.push(i);
    }

    cout << maxArea << endl;

    return 0;
}