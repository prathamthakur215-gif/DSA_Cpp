/*
Problem: Dijkstra's Shortest Path

Given a weighted graph with non-negative edge
weights, find the shortest distance from a
source vertex to every other vertex.

Example:
Input:
5 6
0 1 4
0 2 1
2 1 2
1 3 1
2 3 5
3 4 3
0

Output:
0 3 1 4 7

Time Complexity: O((V + E) log V)
Space Complexity: O(V + E)
*/

#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

int main() {
    int vertices, edges;
    cin >> vertices >> edges;

    vector<vector<pair<int, int>>> graph(vertices);

    while (edges--) {
        int u, v, weight;
        cin >> u >> v >> weight;

        graph[u].push_back({v, weight});
        graph[v].push_back({u, weight});
    }

    int source;
    cin >> source;

    vector<long long> distance(vertices, LLONG_MAX);

    priority_queue<
        pair<long long, int>,
        vector<pair<long long, int>>,
        greater<pair<long long, int>>
    > pq;

    distance[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {
        long long currentDistance = pq.top().first;
        int node = pq.top().second;

        pq.pop();

        if (currentDistance != distance[node])
            continue;

        for (auto edge : graph[node]) {
            int neighbour = edge.first;
            int weight = edge.second;

            if (distance[node] + weight <
                distance[neighbour]) {

                distance[neighbour] =
                    distance[node] + weight;

                pq.push({
                    distance[neighbour],
                    neighbour
                });
            }
        }
    }

    for (long long dist : distance) {
        if (dist == LLONG_MAX)
            cout << "INF ";
        else
            cout << dist << " ";
    }

    cout << endl;

    return 0;
}