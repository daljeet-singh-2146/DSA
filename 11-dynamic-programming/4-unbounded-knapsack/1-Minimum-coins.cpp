#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& deno, int amt, int i, vector<vector<int>>& dp){
    if(i < 0) return amt == 0 ? 0 : -1;

    if(dp[i][amt] != -2) return dp[i][amt];

    int coins = INT_MAX;
    for(int x = 0; amt >= x*deno[i]; x++){
        int coins2 = solve(deno, amt - x*deno[i], i-1, dp);
        if(coins2 != -1) coins = min(coins, x + coins2);
    }

    return dp[i][amt] = (coins == INT_MAX ? -1 : coins);
}

int main(){
    vector<int> deno = {1, 2, 5};
    int n = deno.size();
    int amount = 13;

    vector<int> dp(amount+1, -1);
    dp[0] = 0;
    
    for(int i = 0; i < n; i++){
        for(int amt = amount; amt >= 0; amt--){
            int coins = INT_MAX;
            for(int x = 0; amt >= x*deno[i]; x++){
                int coins2 = dp[amt - x*deno[i]];
                if(coins2 != -1) coins = min(coins, x + coins2);
            }

            dp[amt] = (coins == INT_MAX ? -1 : coins);
        }
    }

    cout << dp[amount] << endl;
}