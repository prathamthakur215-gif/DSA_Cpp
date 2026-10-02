/*
Problem: Graph Adjacency List

Given an undirected graph with V vertices
and E edges, create and print its adjacency list.

Example:
Input:
4 4
0 1
0 2
1 2
2 3

Output:
0: 1 2
1: 0 2
2: 0 1 3
3: 2

Time Complexity: O(V + E)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
using namespace std;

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

    for (int i = 0; i < vertices; i++) {
        cout << i << ": ";

        for (int neighbour : graph[i])
            cout << neighbour << " ";

        cout << endl;
    }

    return 0;
}