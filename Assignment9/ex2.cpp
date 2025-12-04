#include <bits/stdc++.h>
using namespace std;

void relaxation(int u, int v, int w, int &distU, int &distV, int &piV) {
    if (distU != INT_MAX && distU + w < distV) {
        distV = distU + w;
        piV = u;
    }
}

int dijkstra(Graph G, int weight, int s){

}