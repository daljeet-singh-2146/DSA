#include <bits/stdc++.h>
using namespace std;

//partition array into 2 subsets with min absolute difference

int solve(vector<int>& arr, int i, int sum, vector<vector<int>>& dp){
    if(i < 0){
        int total = accumulate(arr.begin(), arr.end(), 0);
        return abs(total - 2*sum);
    }

    if(dp[i][sum] != -1) return dp[i][sum];

    //Add in subset 1
    int a = solve(arr, i-1, sum + arr[i], dp);

    //Add in subset 2 
    int b = solve(arr, i-1, sum, dp);  

    return dp[i][sum] = min(a, b);
}

int main(){
    vector<int> arr = {1, 2, 4, 6};
    int n = arr.size();
    int total = accumulate(arr.begin(), arr.end(), 0);

    //Tabulation
    
    vector<int> dp(total+1);
    for(int sum = 0; sum <= total; sum++) dp[sum] = abs(total - 2*sum);

    for(int i = 0; i < n; i++){
        for(int sum = 0; sum <= total; sum++){
            //Add in subset 1
            int a = dp[sum + arr[i]];
            
            //Add in subset 2
            int b = dp[sum];

            dp[sum] = min(a, b);
        }
    }

    cout << dp[0] << endl;
}