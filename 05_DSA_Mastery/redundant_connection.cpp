/*
Problem: Redundant Connection

An undirected graph started as a tree and one
additional edge was added.

Find the edge that creates a cycle.

Time Complexity: O(E * alpha(N))
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class DSU {
    vector<int> parent;
    vector<int> rankValue;

public:
    DSU(int n) {
        parent.resize(n + 1);
        rankValue.assign(n + 1, 0);

        for (int i = 0; i <= n; i++)
            parent[i] = i;
    }

    int findParent(int node) {

        if (parent[node] != node)
            parent[node] =
                findParent(parent[node]);

        return parent[node];
    }

    bool unite(int a, int b) {

        a = findParent(a);
        b = findParent(b);

        if (a == b)
            return false;

        if (rankValue[a] <
            rankValue[b])
            swap(a, b);

        parent[b] = a;

        if (rankValue[a] ==
            rankValue[b])
            rankValue[a]++;

        return true;
    }
};

int main() {
    int n;
    cin >> n;

    DSU dsu(n);

    int answerU = -1;
    int answerV = -1;

    for (int i = 0; i < n; i++) {

        int u, v;
        cin >> u >> v;

        if (!dsu.unite(u, v)) {
            answerU = u;
            answerV = v;
        }
    }

    cout << answerU << " "
         << answerV << endl;

    return 0;
}