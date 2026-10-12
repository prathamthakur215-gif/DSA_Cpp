/*
Problem: Prim's Minimum Spanning Tree

Given a connected weighted undirected graph,
find the total weight of its Minimum Spanning Tree
using Prim's Algorithm.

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
#include <functional>
#include <utility>

using namespace std;

int main() {

    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<pair<int, int> > > graph(vertices);

    for (int i = 0; i < edges; i++) {

        int u, v, weight;
        cin >> u >> v >> weight;

        graph[u].push_back(make_pair(v, weight));
        graph[v].push_back(make_pair(u, weight));
    }

    // Pair stores: {weight, vertex}
    priority_queue<
        pair<int, int>,
        vector<pair<int, int> >,
        greater<pair<int, int> >
    > minHeap;

    vector<bool> visited(vertices, false);

    minHeap.push(make_pair(0, 0));

    long long mstWeight = 0;
    int nodesIncluded = 0;

    while (!minHeap.empty()) {

        pair<int, int> current = minHeap.top();
        minHeap.pop();

        int weight = current.first;
        int node = current.second;

        if (visited[node])
            continue;

        visited[node] = true;

        mstWeight += weight;
        nodesIncluded++;

        for (int i = 0; i < graph[node].size(); i++) {

            int neighbour = graph[node][i].first;
            int edgeWeight = graph[node][i].second;

            if (!visited[neighbour]) {
                minHeap.push(
                    make_pair(edgeWeight, neighbour)
                );
            }
        }
    }

    if (nodesIncluded != vertices) {
        cout << "MST not possible" << endl;
    }
    else {
        cout << mstWeight << endl;
    }

    return 0;
}