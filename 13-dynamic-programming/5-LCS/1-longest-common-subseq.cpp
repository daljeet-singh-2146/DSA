#include <bits/stdc++.h>
using namespace std;

int solve(string& s1, string& s2, int i, int j, auto& dp){
    if(i == s1.size() || j == s2.size()) return 0;

    if(dp[i][j] != -1) return dp[i][j];

    //Pick
    int a = 0;
    if(s1[i] == s2[j]) a = 1 + solve(s1, s2, i+1, j+1, dp);

    //Not pick
    int b = solve(s1, s2, i+1, j, dp);
    int c = solve(s1, s2, i, j+1, dp); 

    return dp[i][j] = max({a, b, c});
}

int main(){
    string s1 = "adebc";
    string s2 = "dcadb";
    int n = s1.size();
    int m = s2.size();

    vector<int> dp(m+1, 0);
    
    for(int i = n-1; i >= 0; i--){
        vector<int> cur(m+1, 0);
        for(int j = m-1; j >= 0; j--){
            if(s1[i] == s2[j]) cur[j] = 1 + dp[j+1];
            else cur[j] = max(dp[j], cur[j+1]);
        }
        dp = cur;
    }

    cout << dp[0] << endl;
}