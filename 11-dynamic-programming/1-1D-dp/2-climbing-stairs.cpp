#include <bits/stdc++.h>
using namespace std;

int solve(int n, vector<int>& dp){
    if(n == 0) return 1;
    if(n < 0) return 0;
    if(dp[n] != -1) return dp[n];

    return dp[n] = solve(n-1, dp) + solve(n-2, dp);
}

int main(){
    int n = 3;

    vector<int> dp(n+1, 0);
    dp[0] = 1;
    for(int i = 1; i <= n; i++){
        int ways1 = dp[i-1];
        int ways2 = i > 1 ? dp[i-2] : 0;
        dp[i] = ways1 + ways2;
    }

    cout << dp[n] << endl;
}