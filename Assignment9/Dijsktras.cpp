#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

void initializeSingleSource(int n, vector<int> &dist, vector<bool> &visited, vector<int> &parent, int s) {
    dist.assign(n, INF);
    visited.assign(n, false);
    parent.assign(n, -1);

    dist[s] = 0; // distance to itself is 0
}

void relax(int u, int v, int w, vector<int> &dist, vector<int> &parent) {
    if (dist[u] != INF && dist[u] + w < dist[v]) {
        dist[v] = dist[u] + w;
        parent[v] = u;     // store predecessor for path
    }
}

void dijkstra(int n, vector<vector<pair<int,int>>> &adj, int source) {

    vector<int> dist(n);
    vector<bool> visited(n);
    vector<int> parent(n);

    initializeSingleSource(n, dist, visited, parent, source);

    for (int i = 0; i < n; i++) {

        // 1. Pick the unvisited vertex u with smallest dist[u]
        int u = -1;
        for (int j = 0; j < n; j++) {
            if (!visited[j] && (u == -1 || dist[j] < dist[u])) {
                u = j;
            }
        }

        if (u == -1) break;  // no more reachable vertices
        visited[u] = true;

        // 2. Relax all edges from u
        for (auto &edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            relax(u, v, w, dist, parent);
        }
    }

    cout << "\nShortest distances from source " << source << ":\n";
    for (int i = 0; i < n; i++) {
        cout << "To " << i << ": ";
        if (dist[i] == INF) cout << "INF\n";
        else cout << dist[i] << "\n";
    }

    cout << "\nShortest Paths:\n";
    for (int target = 0; target < n; target++) {
        if (dist[target] == INF) {
            cout << "No path to " << target << "\n";
            continue;
        }

        vector<int> path;
        for (int v = target; v != -1; v = parent[v]) {
            path.push_back(v);
        }
        reverse(path.begin(), path.end());

        cout << "Path to " << target << ": ";
        for (int i = 0; i < path.size(); i++) {
            cout << path[i];
            if (i + 1 != path.size()) cout << " -> ";
        }
        cout << "\n";
    }
}

// -------------------------------------------------------
// PLAIN MAIN FUNCTION
// -------------------------------------------------------
int main() {

    // number of nodes
    int n = 5;

    // adjacency list (predefined graph)
    vector<vector<pair<int,int>>> adj(n);

    auto addEdge = [&](int u, int v, int w) {
        adj[u].push_back({v, w});
        // Uncomment for undirected:
        // adj[v].push_back({u, w});
    };

    // --------- PREDEFINED GRAPH ----------
    addEdge(0, 1, 10);
    addEdge(0, 3, 5);
    addEdge(1, 2, 1);
    addEdge(3, 1, 3);
    addEdge(3, 2, 9);
    addEdge(3, 4, 2);
    addEdge(4, 2, 6);

    int source = 0;

    dijkstra(n, adj, source);

    return 0;
}
