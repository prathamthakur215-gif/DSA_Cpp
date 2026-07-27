/*
Problem: Evaluate Postfix Expression

Given a space-separated postfix expression,
evaluate its result.

Supported operators:
+, -, *, /

Example:
Input:
5 3 + 2 *

Output:
16

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <sstream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string expression;
    getline(cin >> ws, expression);

    stringstream ss(expression);
    stack<long long> st;

    string token;

    while (ss >> token) {
        if (token != "+" && token != "-" &&
            token != "*" && token != "/") {

            st.push(stoll(token));
        } else {
            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();

            if (token == "+") st.push(a + b);
            else if (token == "-") st.push(a - b);
            else if (token == "*") st.push(a * b);
            else st.push(a / b);
        }
    }

    cout << st.top() << endl;

    return 0;
}