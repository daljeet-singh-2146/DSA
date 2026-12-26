#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr, int i, int j, auto& dp){
    if(i+1 == j) return 0;
    if(dp[i][j] != -1) return dp[i][j];

    int ans = INT_MAX;
    for(int k = i+1; k < j; k++){
        int op1 = solve(arr, i, k, dp);
        int op2 = solve(arr, k, j, dp);
        ans = min(ans, op1 + op2 + arr[i]*arr[k]*arr[j]);
    }

    return dp[i][j] = ans;
}

int main(){
    vector<int> arr = {10, 20, 30, 40, 50};
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    
    //Bottom Up 
    for(int i = n-1; i >= 0; i--){
        for(int j = i+2; j < n; j++){
            int ans = INT_MAX;

            for(int k = i+1; k < j; k++){
                int op1 = dp[i][k];
                int op2 = dp[k][j];
                ans = min(ans, op1 + op2 + arr[i]*arr[k]*arr[j]);
            }

            dp[i][j] = ans;
        }
    }

    cout << dp[0][n-1] << endl;
}