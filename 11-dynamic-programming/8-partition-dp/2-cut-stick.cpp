#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr, int i, int j, auto& dp){
    if(dp[i][j] != -1) return dp[i][j];

    int ans = INT_MAX;
    for(int& k: arr){
        if(k > i && k <= j){
            int cost1 = solve(arr, i, k-1, dp);
            int cost2 = solve(arr, k, j, dp);
            ans = min(ans, cost1 + cost2 + j-i+1);
        }
    }

    return dp[i][j] = (ans == INT_MAX ? 0 : ans);
}

int main(){
    int n = 7;
    vector<int> arr = {1, 3, 4, 5};
    vector<vector<int>> dp(n, vector<int>(n, 0));
    
    for(int i = n; i >= 0; i--){
        for(int j = i+1; j < n; j++){
            int ans = INT_MAX;
            for(int& k: arr){
                if(k > i && k <= j){
                    int cost1 = dp[i][k-1];
                    int cost2 = dp[k][j];
                    ans = min(ans, cost1 + cost2 + j-i+1);
                }
            }

            dp[i][j] = (ans == INT_MAX ? 0 : ans);
        }
    }

    cout << dp[0][n-1] << endl;
}