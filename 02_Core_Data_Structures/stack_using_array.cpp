/*
Problem: Implement Stack Using Array

Implement push, pop, top and empty operations
for a stack using an array.

Input contains Q operations:
push X
pop
top
empty

Example:
Input:
5
push 10
push 20
top
pop
top

Output:
20
10

Time Complexity: O(1) per operation
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int q;
    cin >> q;

    vector<int> stack;

    while (q--) {
        string operation;
        cin >> operation;

        if (operation == "push") {
            int x;
            cin >> x;
            stack.push_back(x);
        }
        else if (operation == "pop") {
            if (!stack.empty())
                stack.pop_back();
        }
        else if (operation == "top") {
            if (!stack.empty())
                cout << stack.back() << endl;
        }
        else if (operation == "empty") {
            cout << (stack.empty() ? "true" : "false") << endl;
        }
    }

    return 0;
}