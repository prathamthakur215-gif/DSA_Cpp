/*
Problem: Implement Queue Using Two Stacks

Implement FIFO queue operations using two stacks.

Operations:
push X
pop
front

Example:
Input:
5
push 10
push 20
front
pop
front

Output:
10
20

Amortized Time Complexity: O(1)
Space Complexity: O(N)
*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

void transfer(stack<int>& input, stack<int>& output) {
    if (output.empty()) {
        while (!input.empty()) {
            output.push(input.top());
            input.pop();
        }
    }
}

int main() {
    int q;
    cin >> q;

    stack<int> input;
    stack<int> output;

    while (q--) {
        string operation;
        cin >> operation;

        if (operation == "push") {
            int x;
            cin >> x;
            input.push(x);
        }
        else if (operation == "pop") {
            transfer(input, output);

            if (!output.empty())
                output.pop();
        }
        else if (operation == "front") {
            transfer(input, output);

            if (!output.empty())
                cout << output.top() << endl;
        }
    }

    return 0;
}