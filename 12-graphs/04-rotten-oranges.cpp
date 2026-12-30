#include <bits/stdc++.h>
using namespace std;

void dfs(auto& grid, auto& vis, int i, int j){
    int n = grid.size();

    vis[i][j] = 1e9;
    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};

    for(int d = 0; d < 4; d++){
        int r = i + dx[d];
        int c = j + dy[d];
        if(r < 0 || c < 0 || r >= n || c >= n) continue;
        if(grid[r][c] == 1){
            if(vis[r][c]) vis[i][j] = min(vis[i][j], vis[r][c] + 1);
        }else if(grid[r][c] == 2) vis[i][j] = 1;
    }
}

int orangesRotting(vector<vector<int>>& grid){
    int n = grid.size();
    vector<vector<int>> vis(n, vector<int>(n, 0));

    int ans = INT_MIN;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(grid[i][j] == 1){
                if(!vis[i][j]) dfs(grid, vis, i, j);
                ans = max(ans, vis[i][j]);
            }
        }
    }

    return ans == 1e9 ? -1 : ans;
}

int main(){
    vector<vector<int>> grid = {
        {2, 1, 1},
        {1, 1, 0},
        {0, 1, 1}
    };

    cout << orangesRotting(grid) << endl;
}