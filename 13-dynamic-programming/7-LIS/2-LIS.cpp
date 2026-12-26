#include <bits/stdc++.h>
using namespace std;

vector<int> solve(vector<int>& arr, int i, int lastElm, auto& dp){
    if(i == arr.size()) return {0};

    if(dp[i][lastElm].size() > 0) return dp[i][lastElm]; 

    //Not pick
    vector<int> a = solve(arr, i+1, lastElm, dp);

    //Pick
    vector<int> b = {};
    if(arr[i] > lastElm){
        b = solve(arr, i+1, arr[i], dp);
        b.push_back(arr[i]);
    } 
    
    return dp[i][lastElm] = a.size() > b.size() ? a : b;
}

int main(){
    vector<int> arr = {10, 9, 2, 5, 3, 7, 101, 18};
    int maxi = *max_element(arr.begin(), arr.end());
    int n = arr.size();

    vector<vector<vector<int>>> dp(n, vector<vector<int>>(maxi+1));

    vector<int> ans = solve(arr, 0, 0, dp);
    reverse(ans.begin(), ans.end());
    ans.pop_back();

    for(int& num: ans) cout << num << " ";
}