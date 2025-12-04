#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj = {
    {1, 2},     // 0 → 1,2
    {0, 3},     // 1 → 0,3
    {0, 4},     // 2 → 0,4
    {1},        // 3 → 1
    {2}         // 4 → 2
};

void bfs() {
    queue<int> q;
    vector<bool> vis(adj.size(), false);

    q.push(0);
    vis[0] = true;

    cout << "BFS: ";

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        cout << u << " ";

        for (int v : adj[u]) {
            if (!vis[v]) {
                vis[v] = true;
                q.push(v);
            }
        }
    }

    cout << "\n";
}

int main() {
    bfs();
    return 0;
}
