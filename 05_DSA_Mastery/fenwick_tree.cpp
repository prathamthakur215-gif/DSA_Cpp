/*
Problem: Fenwick Tree

Implement a Binary Indexed Tree supporting:

add index value
sum index

sum returns prefix sum from index 1 to index.

Indices are 1-based.

Time Complexity: O(log N) per operation
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class FenwickTree {
private:
    vector<long long> tree;
    int n;

public:
    FenwickTree(int size) {
        n = size;
        tree.assign(n + 1, 0);
    }

    void add(int index, long long value) {

        while (index <= n) {
            tree[index] += value;
            index += index & (-index);
        }
    }

    long long prefixSum(int index) {

        long long answer = 0;

        while (index > 0) {
            answer += tree[index];
            index -= index & (-index);
        }

        return answer;
    }
};

int main() {
    int n;
    cin >> n;

    FenwickTree bit(n);

    for (int i = 1; i <= n; i++) {

        long long value;
        cin >> value;

        bit.add(i, value);
    }

    int q;
    cin >> q;

    while (q--) {

        string operation;
        cin >> operation;

        if (operation == "add") {

            int index;
            long long value;

            cin >> index >> value;

            bit.add(index, value);
        }
        else if (operation == "sum") {

            int index;
            cin >> index;

            cout << bit.prefixSum(index)
                 << endl;
        }
    }

    return 0;
}