/*
Problem: Kruskal's Minimum Spanning Tree

Find the total weight of the MST using
Kruskal's Algorithm and Disjoint Set Union.

Time Complexity: O(E log E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, weight;
};

class DSU {
    vector<int> parent, rankValue;

public:
    DSU(int n) {
        parent.resize(n);
        rankValue.resize(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return false;

        if (rankValue[a] < rankValue[b])
            swap(a, b);

        parent[b] = a;

        if (rankValue[a] == rankValue[b])
            rankValue[a]++;

        return true;
    }
};

int main() {
    int v, e;
    cin >> v >> e;

    vector<Edge> edges(e);

    for (Edge &edge : edges)
        cin >> edge.u >> edge.v >> edge.weight;

    sort(edges.begin(), edges.end(),
         [](Edge a, Edge b) {
             return a.weight < b.weight;
         });

    DSU dsu(v);

    long long answer = 0;

    for (Edge edge : edges) {
        if (dsu.unite(edge.u, edge.v))
            answer += edge.weight;
    }

    cout << answer << endl;

    return 0;
}