#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>>& triangle, int i, int j, vector<vector<int>>& dp){
    if(i == triangle.size()-1) return triangle[i][j];

    if(dp[i][j] != -1) return dp[i][j];

    int a = solve(triangle, i+1, j, dp);
    int b = solve(triangle, i+1, j+1, dp);

    return dp[i][j] = triangle[i][j] + min(a, b);
}

int main(){
    vector<vector<int>> triangle = {{1}, {2, 3}, {4, 6, 5}, {9, 7, 10, 8}};
    int n = triangle.size();

    vector<int> dp(n+1, 0);

    for(int i = n-1; i >= 0; i--){
        for(int j = 0; j <= i; j++){
            int a = dp[j];
            int b = dp[j+1];
            dp[j] = triangle[i][j] + min(a, b);
        }
    }

    cout << dp[0] << endl;
}