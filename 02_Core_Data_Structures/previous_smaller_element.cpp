/*
Problem: Previous Smaller Element

For every array element, find the nearest smaller
element on its left.

If none exists, print -1.

Example:
Input:
5
4 5 2 10 8

Output:
-1 4 -1 2 2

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
    for (int &x : arr) cin >> x;

    stack<int> st;

    for (int x : arr) {
        while (!st.empty() && st.top() >= x)
            st.pop();

        cout << (st.empty() ? -1 : st.top()) << " ";

        st.push(x);
    }

    cout << endl;

    return 0;
}