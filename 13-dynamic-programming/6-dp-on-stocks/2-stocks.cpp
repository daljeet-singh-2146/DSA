#include <bits/stdc++.h>
using namespace std;

//Allowed to buy and sell many times but not consecutive buy-buy

int solve(vector<int>& arr, int i, bool canbuy, auto& dp){
    if(i == arr.size()) return 0;

    if(dp[i][canbuy] != -1) return dp[i][canbuy];

    if(canbuy){
        //Buy
        int buy = solve(arr, i+1, 0, dp) - arr[i];

        //Not buy
        int notbuy = solve(arr, i+1, 1, dp);

        return dp[i][canbuy] = max(buy, notbuy);
    }

    //Sell
    int sell = solve(arr, i+1, 1, dp) + arr[i];

    //Not sell
    int notsell = solve(arr, i+1, 0, dp);

    return dp[i][canbuy] = max(sell, notsell);
}

int main(){
    vector<int> arr = {7, 1, 5, 3, 6, 4};
    int n = arr.size();

    //Tabulation
    vector<vector<int>> dp(n+1, vector<int>(2, 0));

    for(int i = n-1; i >= 0; i--){
        //Buy
        int buy = dp[i+1][0] - arr[i];

        //Not buy
        int notbuy = dp[i+1][1];

        //Sell
        int sell = dp[i+1][1] + arr[i];

        //Not sell
        int notsell = dp[i+1][0];

        dp[i][1] = max(buy, notbuy);
        dp[i][0] = max(sell, notsell);
    }

    //Space optimisation
    int a = 0, b = 0;

    for(int i = n-1; i >= 0; i--){
        int c = a;
        a = max(a, b + arr[i]);
        b = max(b, c - arr[i]);
    }

    cout << b << endl;
}