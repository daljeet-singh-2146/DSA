#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr, int i, int lastElm, auto& dp){
    if(i == arr.size()) return 0;

    if(dp[i][lastElm] != -1) return dp[i][lastElm]; 

    //Not pick
    int a = solve(arr, i+1, lastElm, dp);

    //Pick
    int b = 0;
    if(arr[i] > lastElm) b = 1 + solve(arr, i+1, arr[i], dp);
    
    return dp[i][lastElm] = max(a, b);
}

int main(){
    vector<int> arr = {10, 9, 2, 5, 3, 7, 101, 18};
    int maxi = *max_element(arr.begin(), arr.end());
    int n = arr.size();

    vector<vector<int>> dp(n, vector<int>(maxi+1, -1));

    cout << solve(arr, 0, 0, dp) << endl;
}