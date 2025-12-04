// Prims_fixed.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, e;
    // n = number of nodes (0..n-1), e = number of edges
    if (!(cin >> n >> e)) return 0;

    vector<vector<pair<int,int>>> adj(n);
    for (int i = 0; i < e; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        // if input is 1-indexed, do: --u; --v;
        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w));
    }

    vector<int> visited(n, 0);
    // min-heap of {weight, node}
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    // Start from node 0
    pq.push(make_pair(0, 0));
    long long mst_weight = 0;
    int nodes_visited = 0;

    while (!pq.empty() && nodes_visited < n) {
        pair<int,int> top = pq.top(); pq.pop();
        int w = top.first;
        int node = top.second;

        if (visited[node]) continue;
        visited[node] = 1;
        mst_weight += w;
        nodes_visited++;

        for (auto &pr : adj[node]) {
            int nbr = pr.first;
            int wt  = pr.second;
            if (!visited[nbr]) {
                pq.push(make_pair(wt, nbr));
            }
        }
    }

    if (nodes_visited != n) {
        cout << "MST not possible (graph disconnected)\n";
    } else {
        cout << mst_weight << "\n";
    }

    return 0;
}
