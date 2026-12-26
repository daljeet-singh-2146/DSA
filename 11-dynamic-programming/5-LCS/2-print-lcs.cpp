#include <bits/stdc++.h>
using namespace std;

string solve(string& s1, string& s2, int i, int j, auto& dp){
    if(i == s1.size() || j == s2.size()) return "";

    if(dp[i][j] != "-1") return dp[i][j];

    //Pick
    if(s1[i] == s2[j]) return dp[i][j] = s1[i] + solve(s1, s2, i+1, j+1, dp);

    //Not pick
    string b = solve(s1, s2, i+1, j, dp);
    string c = solve(s1, s2, i, j+1, dp);

    return dp[i][j] = b.size() > c.size() ? b : c;
}

int main(){
    string s1 = "adebc";
    string s2 = "dcadb";
    int n = s1.size();
    int m = s2.size();

    vector<string> dp(m+1, "");
    
    for(int i = n-1; i >= 0; i--){
        vector<string> cur(m+1, "");
        for(int j = m-1; j >= 0; j--){
            if(s1[i] == s2[j]) cur[j] = s1[i] + dp[j+1];
            else{
                if(dp[j].size() > cur[j+1].size()) cur[j] = dp[j];
                else cur[j] = cur[j+1];
            }
        }
        dp = cur;
    }

    cout << dp[0] << endl;
}