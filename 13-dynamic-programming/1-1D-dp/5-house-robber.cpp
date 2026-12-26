#include <bits/stdc++.h>
using namespace std;

//memoization
int solve(vector<int>& arr, int idx, vector<int>& dp){
    if(idx < 0) return 0;

    if(dp[idx] != -1) return dp[idx];

    //take
    int sum1 = arr[idx] + solve(arr, idx-2, dp);

    //leave
    int sum2 = solve(arr, idx-1, dp);    

    return dp[idx] = max(sum1, sum2);
}

int main(){
    vector<int> arr = {2, 1, 4, 9};
    int n = arr.size();
    vector<int> dp(n, -1);

    //tabulation
    for(int i = 0; i < n; i++){
        int sum1 = i-1 >= 0 ? dp[i-1] : 0;
        int sum2 = i-2 >= 0 ? dp[i-2] : 0;
        dp[i] = max(sum1, sum2 + arr[i]);
    }

    //space optimisation
    int prev = 0;
    int prev2 = 0;
    for(int i = 0; i < n; i++){
        int sum1 = i-1 >= 0 ? prev : 0;
        int sum2 = i-2 >= 0 ? prev2 : 0;
        prev2 = prev;
        prev = max(sum1, sum2 + arr[i]);
    }

    cout << prev << endl;
}