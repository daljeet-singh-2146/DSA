#include <bits/stdc++.h>
using namespace std;

//Breadth-First Search (Level wise)
void bfs(vector<vector<int>>& adj, int s){
    int v = adj.size();
    vector<bool> vis(v, 0);

    queue<int> q;
    vis[s] = 1;
    q.push(s);

    while(!q.empty()){
        int node = q.front();
        cout << node << " ";

        for(auto& neighbour: adj[node]){
            if(!vis[neighbour]){
                vis[neighbour] = 1;
                q.push(neighbour);
            }
        }
        q.pop();
    }
}

//Depth-First Search
void dfs(auto& adj, vector<bool>& vis, int node){
    vis[node] = 1;
    cout << node << " ";

    for(auto& neighbour: adj[node]){
        if(!vis[neighbour]){
            dfs(adj, vis, neighbour);
        }
    }
}

int main(){
    //TC = O(V) + O(2E)
    //edges = {1, 2}, {3, 4}, {1, 3}, {4, 2}, {1, 5}, {4, 5}

    vector<vector<int>> adj = {
        {},        // 0
        {2, 3, 5}, // 1
        {1, 4},    // 2
        {1, 4},    // 3
        {2, 3, 5}, // 4
        {1, 4}     // 5
    };

    vector<bool> vis(adj.size(), 0);
    dfs(adj, vis, 5);
}