#include <bits/stdc++.h>
using namespace std;

void adjMatrix(){
    int v, e;
    cin >> v >> e;

    int adj[v+1][v+1] = {};
    for(int i = 0; i < e; i++){
        int u, v;
        cin >> u >> v;

        //For undirected
        adj[u][v] = 1;
        adj[v][u] = 1;
    }
}

void adjList(){
    int v, e;
    cin >> v >> e;

    vector<int> adj[v+1];
    for(int i = 0; i < e; i++){
        int u, v;
        cin >> u >> v;

        //For undirected
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}

int main(){
    //For weighted:
    //Store weights instead of 1 in Adj matrix
    //Store pairs {edge, weight} in Adj List
    adjMatrix();
}