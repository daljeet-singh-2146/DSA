#include <bits/stdc++.h>
using namespace std;

int solve(string& s, int i, int j, auto& dp){
    if(i >= j) return 0;

    if(dp[i][j] != -1) return dp[i][j];

    if(s[i] == s[j]) return dp[i][j] = solve(s, i+1, j-1);

    return dp[i][j] = 1 + min(solve(s, i+1, j), solve(s, i, j-1));
}

int main(){
    string s = "abaaa";
    int n = s.size();
    vector<vector<int>> dp(n, vector<int>(n, -1));
    
    for(int i = n-1; i >= 0; i--){
        for(int j = 0; j < i; j++){

        }
    }
}