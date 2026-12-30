#include <bits/stdc++.h>
using namespace std;
bool vis[300][300] = {};

void bfs(auto& grid, int i, int j){
    int m = grid.size();
    int n = grid[0].size();

    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};
    queue<pair<int, int>> q;
    q.push({i, j});
    vis[i][j] = 1;

    while(!q.empty()){
        int r = q.front().first;
        int c = q.front().second;
        for(int d = 0; d < 4; d++){
            int nr = r + dx[d];
            int nc = c + dy[d];
            if(nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
            if(!vis[nr][nc] && grid[nr][nc] == '1'){
                vis[nr][nc] = 1;
                q.push({nr, nc});
            }
        }
        q.pop();
    }
}

int numIslands(vector<vector<char>>& grid) {
    int ans = 0;
    int m = grid.size();
    int n = grid[0].size();

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(grid[i][j] == '1' && !vis[i][j]){
                ans++;
                bfs(grid, i, j);
            }
        }
    }

    return ans;
}

int main(){
    vector<vector<char>> grid = {
        {'1','1','1','1','0'},
        {'1','1','0','1','0'},
        {'1','1','0','0','0'},
        {'0','0','0','0','1'}
    };

    cout << numIslands(grid) << endl;
}