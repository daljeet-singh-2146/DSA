#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& weights, vector<int>& values, int cap, int i, auto& dp){
    if(i == weights.size()) return 0;

    if(dp[i][cap] != -1) return dp[i][cap];

    //Not pick
    int maxVal = solve(weights, values, cap, i+1, dp);

    //Pick
    if(weights[i] <= cap){
        maxVal = max(maxVal, values[i] + solve(weights, values, cap-weights[i], i, dp));
    }

    return dp[i][cap] = maxVal;
}

int main(){
    vector<int> weights = {2, 4, 6};
    vector<int> values = {5, 11, 13};
    int cap = 10;
    int n = weights.size();

    vector<int> dp(cap+1, 0);
    
    for(int i = n-1; i >= 0; i--){
        for(int w = 0; w <= cap; w++){
            //Not pick
            int maxVal = dp[w];

            //Pick
            if(weights[i] <= w){
                maxVal = max(maxVal, values[i] + dp[w-weights[i]]);
            }

            dp[w] = maxVal;
        }
    }

    cout << dp[cap] << endl;
}