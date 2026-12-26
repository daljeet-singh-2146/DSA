#include <bits/stdc++.h>
using namespace std;

//Partition the given array into 2 s.t S1 >= S2 and S1-S2 = d

int solve(vector<int>& arr, int dif, int i, int s1, vector<vector<int>>& dp){
    if(i == arr.size()){
        int s2 = accumulate(arr.begin(), arr.end(), 0) - s1;
        if(s1-s2 == dif) return 1;
        return 0;
    }

    if(dp[i][s1] != -1) return dp[i][s1];

    //Add in subset 1
    int a = solve(arr, dif, i+1, s1+arr[i], dp);

    //Add in subset 2
    int b = solve(arr, dif, i+1, s1, dp);

    return dp[i][s1] = a + b;
}

int main(){
    vector<int> arr = {1, 2};
    int dif = 3;
    int n = arr.size();
    int tot = accumulate(arr.begin(), arr.end(), 0);

    vector<int> dp(tot+1, 0);
    for(int s1 = 0; s1 <= tot; s1++){
        if(2*s1-tot == dif) dp[s1] = 1;
    }

    for(int i = n-1; i >= 0; i--){
        for(int s1 = 0; s1 <= tot; s1++){
            //Add in subset 1
            int a = dp[s1+arr[i]];

            //Add in subset 2
            int b = dp[s1];

            dp[s1] = a + b;
        }
    }

    cout << dp[0] << endl;
}