#include <bits/stdc++.h>
using namespace std;

//memoisation
int solve(vector<int>& stairs, int k, int idx, vector<int>& dp){
    if(idx == 0) return 0;
    
    if(dp[idx] == -1){
        int minEnergy = INT32_MAX;
        for(int i = 1; idx >= i && i <= k; i++){
            minEnergy = min(minEnergy, solve(stairs, k, idx-i, dp) + abs(stairs[idx] - stairs[idx-i]));
        }
        dp[idx] = minEnergy;
    }

    return dp[idx];
}

int main(){
    vector<int> stairs = {30, 10, 28, 40};
    int n = stairs.size();
    int k = 3;
    vector<int> dp(n, -1);
    dp[0] = 0;

    //tabulation
    for(int i = 1; i < n; i++){
        int minEnergy = INT_MAX;
        for(int x = 1; i >= x && x <= k; x++){
            minEnergy = min(minEnergy, dp[i-x] + abs(stairs[i] - stairs[i-x]));
        }
        dp[i] = minEnergy;
    }

    cout << dp[n-1] << endl;
}