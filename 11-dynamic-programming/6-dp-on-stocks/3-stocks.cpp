#include <bits/stdc++.h>
using namespace std;

//Same as stocks-II but with transaction limit of 2

int solve(vector<int>& arr, int i, int trans, bool canbuy, auto& dp){
    if(trans == 0) return 0;
    if(i == arr.size()) return 0;

    if(dp[i][trans][canbuy] != -1) return dp[i][trans][canbuy];

    if(canbuy){
        //Buy
        int buy = solve(arr, i+1, trans, 0, dp) - arr[i];

        //Not buy
        int notbuy = solve(arr, i+1, trans, 1, dp);

        return dp[i][trans][canbuy] = max(buy, notbuy);
    }

    //Sell
    int sell = solve(arr, i+1, trans-1, 1, dp) + arr[i];

    //Not sell
    int notsell = solve(arr, i+1, trans, 0, dp);

    return dp[i][trans][canbuy] = max(sell, notsell);
}

int main(){
    vector<int> arr = {3, 3, 5, 0, 0, 3, 1, 4};
    int n = arr.size();

    //Tabulation
    vector<vector<int>> dp(3, vector<int>(2, 0));

    for(int i = n-1; i >= 0; i--){
        for(int trans = 0; trans <= 1; trans++){
            dp[trans][1] = max(dp[trans][1], dp[trans][0] - arr[i]);
            dp[trans][0] = max(dp[trans][0], dp[trans+1][1] + arr[i]);
        }
    }

    cout << dp[0][1] << endl;

    int a = 0; //dp[0][0]
    int b = 0; //dp[0][1]
    int c = 0; //dp[1][0]
    int d = 0; //dp[1][1]

    for(int i = n-1; i >= 0; i--){
        //trans == 0
        b = max(b, a - arr[i]);
        a = max(a, d + arr[i]);

        //trans == 1
        d = max(d, c - arr[i]);
        c = max(c, arr[i]);
    }

    cout << b << endl;
}