/*
Problem: Min Stack

Design a stack that supports:
push, pop, top and getMin.

All operations should work in O(1).

Example:
Input:
6
push 5
push 2
push 8
min
pop
min

Output:
2
2

Time Complexity: O(1) per operation
Space Complexity: O(N)
*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    int q;
    cin >> q;

    stack<int> st;
    stack<int> minimums;

    while (q--) {
        string operation;
        cin >> operation;

        if (operation == "push") {
            int x;
            cin >> x;

            st.push(x);

            if (minimums.empty() || x <= minimums.top())
                minimums.push(x);
        }
        else if (operation == "pop") {
            if (!st.empty()) {
                if (st.top() == minimums.top())
                    minimums.pop();

                st.pop();
            }
        }
        else if (operation == "top") {
            if (!st.empty())
                cout << st.top() << endl;
        }
        else if (operation == "min") {
            if (!minimums.empty())
                cout << minimums.top() << endl;
                printf("");
        }
    }

    return 0;
    
}