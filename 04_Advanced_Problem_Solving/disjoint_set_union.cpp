/*
Problem: Disjoint Set Union

Implement Union-Find with path compression
and union by rank.

Operations:
union A B
find A B

For find, print whether A and B belong
to the same set.

Time Complexity:
Nearly O(1) amortized per operation.
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class DSU {
    vector<int> parent, rankValue;

public:
    DSU(int n) {
        parent.resize(n);
        rankValue.assign(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int findParent(int node) {
        if (parent[node] == node)
            return node;

        return parent[node] =
            findParent(parent[node]);
    }

    void unite(int a, int b) {
        a = findParent(a);
        b = findParent(b);

        if (a == b)
            return;

        if (rankValue[a] < rankValue[b])
            swap(a, b);

        parent[b] = a;

        if (rankValue[a] == rankValue[b])
            rankValue[a]++;
    }

    bool connected(int a, int b) {
        return findParent(a) == findParent(b);
    }
};

int main() {
    int n, q;
    cin >> n >> q;

    DSU dsu(n);

    while (q--) {
        string operation;
        int a, b;

        cin >> operation >> a >> b;

        if (operation == "union")
            dsu.unite(a, b);
        else
            cout << (dsu.connected(a, b)
                     ? "Yes" : "No") << endl;
    }

    return 0;
}