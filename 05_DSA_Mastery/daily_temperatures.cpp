/*
Problem: Daily Temperatures

For each day's temperature, find how many
days must pass until a warmer temperature.

If no warmer day exists, output 0.

Example:
Input:
8
73 74 75 71 69 72 76 73

Output:
1 1 4 2 1 1 0 0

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

    vector<int> temperature(n);
    vector<int> answer(n, 0);

    for (int i = 0; i < n; i++)
        cin >> temperature[i];

    stack<int> st;

    for (int i = 0; i < n; i++) {

        while (!st.empty() &&
               temperature[i] >
               temperature[st.top()]) {

            int previous = st.top();
            st.pop();

            answer[previous] =
                i - previous;
        }

        st.push(i);
    }

    for (int i = 0; i < n; i++)
        cout << answer[i] << " ";

    cout << endl;

    return 0;
}