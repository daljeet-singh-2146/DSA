#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& weights, vector<int>& values, int cap, int i, auto& dp){
    if(i == weights.size()) return 0;

    if(dp[i][cap] != -1) return dp[i][cap];

    //Pick
    int a = 0;
    if(cap - weights[i] >= 0) a = values[i] + solve(weights, values, cap - weights[i], i+1, dp);

    //Not pick
    int b = solve(weights, values, cap, i+1, dp);

    return dp[i][cap] = max(a, b);
}

int main(){
    vector<int> weights = {3, 4, 5};
    vector<int> values = {20, 40, 30};

    int cap = 8;
    int n = weights.size();
    vector<int> dp(cap+1, 0);
    
    for(int i = n-1; i >= 0; i--){
        for(int c = cap; c >= 0; c--){
            //Pick
            int a = 0;
            if(c-weights[i] >= 0) a = values[i] + dp[c-weights[i]];

            //Not pick
            int b = dp[c];

            dp[c] = max(a, b);
        }
    }

    cout << dp[cap] << endl;
}