/*
Problem: Bellman-Ford Shortest Path

Given a directed weighted graph, find the shortest
distance from a source to every vertex.

The graph may contain negative edge weights.
Also detect a negative-weight cycle.

Example:
Input:
5 8
0 1 -1
0 2 4
1 2 3
1 3 2
1 4 2
3 2 5
3 1 1
4 3 -3
0

Output:
0 -1 2 -2 1

Time Complexity: O(V * E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

struct Edge {
    int u, v, weight;
};

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<Edge> graph(edges);

    for (Edge &edge : graph)
        cin >> edge.u >> edge.v >> edge.weight;

    int source;
    cin >> source;

    vector<long long> distance(vertices, LLONG_MAX);
    distance[source] = 0;

    for (int i = 1; i < vertices; i++) {
        for (Edge edge : graph) {
            if (distance[edge.u] != LLONG_MAX &&
                distance[edge.u] + edge.weight < distance[edge.v]) {

                distance[edge.v] =
                    distance[edge.u] + edge.weight;
            }
        }
    }

    for (Edge edge : graph) {
        if (distance[edge.u] != LLONG_MAX &&
            distance[edge.u] + edge.weight < distance[edge.v]) {

            cout << "Negative Cycle Detected" << endl;
            return 0;
        }
    }

    for (long long d : distance) {
        if (d == LLONG_MAX)
            cout << "INF ";
        else
            cout << d << " ";
    }

    return 0;
}