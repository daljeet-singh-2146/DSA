#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr, int target, int i, int sum, vector<vector<int>>& dp){
    if(i < 0) return target == sum;

    if(dp[i][sum] != -1) return dp[i][sum];
    
    //pick
    int a = 0;
    if(sum + arr[i] <= target) a = solve(arr, target, i-1, sum + arr[i], dp);

    //not pick
    int b = solve(arr, target, i-1, sum, dp);

    return dp[i][sum] = a + b;
}

int main(){
    vector<int> arr = {0, 0, 1};
    int n = arr.size();
    int target = 1;

    vector<int> dp(target+1, 0);
    dp[target] = 1;

    for(int i = 0; i < n; i++){
        for(int sum = 0; sum <= target; sum++){
            int cnt = dp[sum];
            if(sum + arr[i] <= target) cnt += dp[sum + arr[i]];
            dp[sum] = cnt;
        }
    }

    cout << dp[0] << endl;
}