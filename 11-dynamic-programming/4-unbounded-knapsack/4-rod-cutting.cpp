#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& prices, int len, int i, auto& dp){
    if(i == prices.size()) return len == 0 ? 0 : prices[len-1];

    if(dp[i][len] != -1) return dp[i][len];

    //Not cut
    int a = solve(prices, len, i+1, dp);

    //Cut
    int b = 0;
    if(len >= i+1) b = prices[i] + solve(prices, len-i-1, i, dp);

    return dp[i][len] = max(a, b);
}

int main(){
    vector<int> prices = {2, 5, 7, 8, 10};
    int n = prices.size();

    vector<int> dp(n+1, 0);
    for(int len = 1; len <= n; len++) dp[len] = prices[len-1];
    
    for(int i = n-1; i >= 0; i--){
        for(int len = 0; len <= n; len++){
            //Not cut
            int a = dp[len];

            //Cut
            int b = 0;
            if(len >= i+1) b = prices[i] + dp[len-i-1];

            dp[len] = max(a, b);
        }
    }

    cout << dp[n] << endl;
}