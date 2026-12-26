#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& coins, int amt, int i, vector<vector<int>>& dp){
    if(i < 0) return amt == 0;

    if(dp[i][amt] != -1) return dp[i][amt];

    int ways = 0;
    int amtLeft = amt;
    while(amtLeft >= 0){
        ways += solve(coins, amtLeft, i-1, dp);
        amtLeft -= coins[i];
    }

    return dp[i][amt] = ways;
}

int main(){
    vector<int> coins = {1, 2, 5};
    int amount = 7;
    int n = coins.size();

    vector<int> dp(amount+1, 0);
    dp[0] = 1;

    for(int i = 0; i < n; i++){
        for(int amt = amount; amt >= 0; amt--){
            int ways = 0;
            int amtLeft = amt;
            while(amtLeft >= 0){
                ways += dp[amtLeft];
                amtLeft -= coins[i];
            }

            dp[amt] = ways;
        }
    }

    cout << dp[amount] << endl;
}