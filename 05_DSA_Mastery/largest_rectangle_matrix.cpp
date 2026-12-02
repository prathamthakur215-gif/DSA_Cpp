/*
Problem: Maximal Rectangle

Given a binary matrix, find the area of the
largest rectangle containing only 1s.

Example:
Input:
4 5
1 0 1 0 0
1 0 1 1 1
1 1 1 1 1
1 0 0 1 0

Output:
6

Time Complexity: O(R * C)
Space Complexity: O(C)
*/

#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

long long histogramArea(
    const vector<int>& height) {

    stack<int> st;
    long long answer = 0;

    int n = height.size();

    for (int i = 0; i <= n; i++) {

        int current =
            (i == n ? 0 : height[i]);

        while (!st.empty() &&
               height[st.top()] > current) {

            int h = height[st.top()];
            st.pop();

            int left =
                st.empty() ? -1 : st.top();

            long long width =
                i - left - 1;

            answer =
                max(answer,
                    (long long)h * width);
        }

        st.push(i);
    }

    return answer;
}

int main() {
    int rows, cols;
    cin >> rows >> cols;

    vector<int> height(cols, 0);

    long long answer = 0;

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            int value;
            cin >> value;

            if (value == 1)
                height[j]++;
            else
                height[j] = 0;
        }

        answer =
            max(answer,
                histogramArea(height));
    }

    cout << answer << endl;

    return 0;
}