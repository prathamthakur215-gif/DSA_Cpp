/*
Problem: Next Greater Element

For every element in an array, find the first
greater element to its right.

If none exists, use -1.

Example:
Input:
4
4 5 2 10

Output:
5 10 10 -1

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    vector<int> answer(n, -1);

    for (int &x : arr) cin >> x;

    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= arr[i])
            st.pop();

        if (!st.empty())
            answer[i] = st.top();

        st.push(arr[i]);
    }

    for (int x : answer)
        cout << x << " ";

    cout << endl;

    return 0;
}