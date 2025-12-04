#include <bits/stdc++.h>
using namespace std;

class Graph {
public:
    int V;
    vector<vector<int>> adj;

    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int countConnectedComponents() {
        vector<bool> visited(V, false);
        int components = 0;

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                components++;
                queue<int> q;
                q.push(i);
                visited[i] = true;

                while (!q.empty()) {
                    int u = q.front();
                    q.pop();

                    for (int v : adj[u]) {
                        if (!visited[v]) {
                            visited[v] = true;
                            q.push(v);
                        }
                    }
                }
            }
        }
        return components;
    }
};

int main() {
    int V = 5, E = 3;
    vector<pair<int,int>> edges = {{0,1}, {1,2}, {3,4}};

    Graph g(V);

    for (auto &e : edges) {
        g.addEdge(e.first, e.second);
    }

    cout << g.countConnectedComponents();
    return 0;
}
