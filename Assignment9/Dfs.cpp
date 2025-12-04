#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj = {
    {1, 2},     // 0 → 1,2
    {0, 3},     // 1 → 0,3
    {0, 4},     // 2 → 0,4
    {1},        // 3 → 1
    {2}         // 4 → 2
};

vector<bool> vis(adj.size(), false);

void dfs(int u) {
    vis[u] = true;
    cout << u << " ";

    for (int v : adj[u]) {
        if (!vis[v]) {
            dfs(v);
        }
    }
}

int main() {
    cout << "DFS: ";
    dfs(0);
    cout << "\n";
    return 0;
}
