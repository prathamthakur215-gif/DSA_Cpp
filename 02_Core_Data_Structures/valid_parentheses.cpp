/*
Problem: Valid Parentheses

Given a string containing (), {} and [],
determine whether the brackets are valid.

Example:
Input:
{[()]}

Output:
Valid

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string str;
    cin >> str;

    stack<char> st;

    for (char ch : str) {
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } else {
            if (st.empty()) {
                cout << "Invalid" << endl;
                return 0;
            }

            char top = st.top();
            st.pop();

            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {

                cout << "Invalid" << endl;
                return 0;
            }
        }
    }

    cout << (st.empty() ? "Valid" : "Invalid") << endl;

    return 0;
}