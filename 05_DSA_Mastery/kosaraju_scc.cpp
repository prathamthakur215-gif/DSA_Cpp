/*
Problem: Strongly Connected Components

Use Kosaraju's Algorithm to count strongly
connected components in a directed graph.

Time Complexity: O(V + E)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void dfsOrder(
    int node,
    const vector<vector<int> >& graph,
    vector<bool>& visited,
    stack<int>& order) {

    visited[node] = true;

    for (int i = 0;
         i < graph[node].size();
         i++) {

        int next = graph[node][i];

        if (!visited[next])
            dfsOrder(
                next,
                graph,
                visited,
                order
            );
    }

    order.push(node);
}

void dfsReverse(
    int node,
    const vector<vector<int> >& reverseGraph,
    vector<bool>& visited) {

    visited[node] = true;

    for (int i = 0;
         i < reverseGraph[node].size();
         i++) {

        int next =
            reverseGraph[node][i];

        if (!visited[next])
            dfsReverse(
                next,
                reverseGraph,
                visited
            );
    }
}

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<int> > graph(vertices);
    vector<vector<int> > reverseGraph(vertices);

    for (int i = 0; i < edges; i++) {

        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        reverseGraph[v].push_back(u);
    }

    vector<bool> visited(vertices, false);
    stack<int> order;

    for (int i = 0; i < vertices; i++) {
        if (!visited[i])
            dfsOrder(
                i,
                graph,
                visited,
                order
            );
    }

    for (int i = 0; i < vertices; i++)
        visited[i] = false;

    int components = 0;

    while (!order.empty()) {

        int node = order.top();
        order.pop();

        if (!visited[node]) {

            components++;

            dfsReverse(
                node,
                reverseGraph,
                visited
            );
        }
    }

    cout << components << endl;

    return 0;
}