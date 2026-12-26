#include <bits/stdc++.h>
using namespace std;

//Same as stock-III but limit is k transactions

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
    vector<int> arr = {3, 2, 6, 5, 0, 3};
    int n = arr.size();
    int k = 2;

    vector<int> dp1(k+1, 0); //can buy
    vector<int> dp2(k+1, 0); //cannot buy
    
    for(int i = n-1; i >= 0; i--){
        for(int trans = 0; trans < k; trans++){
            dp1[trans] = max(dp1[trans], dp2[trans] - arr[i]);
            dp2[trans] = max(dp2[trans], dp1[trans+1] + arr[i]);
        }
    }

    cout << dp1[0] << endl;
}