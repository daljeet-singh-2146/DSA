#include <bits/stdc++.h>
using namespace std;

//memoisation
int solve(vector<vector<int>>& grid, int i, int j1, int j2, vector<vector<vector<int>>>& dp){
    int n = grid.size();
    int m = grid[0].size();
    if(i == n-1) return 0;

    if(dp[i][j1][j2] != -1) return dp[i][j1][j2];

    int maxi = INT_MIN;
    for(int x = max(0, j1-1); x <= min(m-1, j1+1); x++){
        for(int y = max(0, j2-1); y <= min(m-1, j2+1); y++){
            int cherry = grid[i+1][y];
            int sum = solve(grid, i+1, x, y, dp);
            if(x != y) cherry += grid[i+1][x];
            maxi = max(maxi, sum + cherry);
        }
    }

    return dp[i][j1][j2] = maxi;
}

int main(){
    vector<vector<int>> grid = {{2,3,1,2}, {3,4,2,2}, {5,6,3,5}};
    int n = grid.size();
    int m = grid[0].size();

    //Tabulation
    vector<vector<int>> dp(m, vector<int>(m, 0));

    for(int i = n-2; i >= 0; i--){
        vector<vector<int>> cur(m, vector<int>(m, 0));

        for(int j1 = 0; j1 < m; j1++){
            for(int j2 = 0; j2 < m; j2++){
                int maxi = INT_MIN;
                for(int x = max(0, j1-1); x <= min(m-1, j1+1); x++){
                    for(int y = max(0, j2-1); y <= min(m-1, j2+1); y++){
                        int cherry = grid[i+1][y];
                        int sum = dp[x][y];
                        if(x != y) cherry += grid[i+1][x];
                        maxi = max(maxi, sum + cherry);
                    }
                }

                cur[j1][j2] = maxi;
            }
        }

        dp = cur;
    }

    cout << grid[0][0] + grid[0][m-1] + dp[0][m-1] << endl;
}