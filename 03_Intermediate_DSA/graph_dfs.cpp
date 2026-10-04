/*
Problem: Depth First Search

Perform DFS traversal of an undirected graph
starting from a given source.

Example:
Input:
5 4
0 1
0 2
1 3
2 4
0

Possible Output:
0 1 3 2 4

Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
using namespace std;

void dfs(int node,
         const vector<vector<int>>& graph,
         vector<bool>& visited) {

    visited[node] = true;

    cout << node << " ";

    for (int neighbour : graph[node]) {
        if (!visited[neighbour])
            dfs(neighbour, graph, visited);
    }
}

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<int>> graph(vertices);

    while (edges--) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int source;
    cin >> source;

    vector<bool> visited(vertices, false);

    dfs(source, graph, visited);

    return 0;
}