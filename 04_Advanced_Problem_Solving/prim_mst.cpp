/*
Problem: Prim's Minimum Spanning Tree

Given a connected weighted undirected graph,
find the total weight of its Minimum Spanning Tree.

Example:
Input:
5 6
0 1 2
0 3 6
1 2 3
1 3 8
1 4 5
2 4 7

Output:
16

Time Complexity: O(E log V)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int v, e;
    cin >> v >> e;

    vector<vector<pair<int,int>>> graph(v);

    while (e--) {
        int u, node, weight;
        cin >> u >> node >> weight;

        graph[u].push_back({node, weight});
        graph[node].push_back({u, weight});
    }

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    vector<bool> visited(v, false);

    pq.push({0, 0});

    long long mstWeight = 0;

    while (!pq.empty()) {
        auto [weight, node] = pq.top();
        pq.pop();

        if (visited[node])
            continue;

        visited[node] = true;
        mstWeight += weight;

        for (auto [next, edgeWeight] : graph[node]) {
            if (!visited[next])
                pq.push({edgeWeight, next});
        }
    }

    cout << mstWeight << endl;

    return 0;
}