#include <bits/stdc++.h>
using namespace std;

//can we partition array into 2 subsets such that sum of both subsets is equal

bool solve(vector<int>& arr, int target, int i, int sum, vector<vector<int>>& dp){
    if(i < 0) return sum == target;

    if(dp[i][sum] != -1) return dp[i][sum];

    //Add in subset
    bool a = false;
    if(sum + arr[i] <= target) a = solve(arr, target, i-1, sum + arr[i], dp);

    //Leave
    bool b = solve(arr, target, i-1, sum, dp);

    return dp[i][sum] = a | b;
}

int main(){
    vector<int> arr = {2, 8, 8, 4, 2, 4, 2, 2};
    int n = arr.size();
    int total = accumulate(arr.begin(), arr.end(), 0);

    if(total%2 == 1){ cout << 0 << endl; return 0; }
    
    //bottom up
    int target = total/2;
    vector<bool> dp(target+1, 0);
    dp[target] = 1;

    for(int i = 0; i < n; i++){
        for(int sum = 0; sum <= target; sum++){
            //pick
            bool a = false;
            if(sum + arr[i] <= target) a = dp[sum + arr[i]];

            //not pick
            bool b = dp[sum];

            dp[sum] = a | b;
        }
    }

    cout << dp[0] << endl;
}