#include <bits/stdc++.h>
using namespace std;
//Numbers with atleast one repeated digit

int solve(string& s, int i, int mask, bool t, bool l, auto& dp){
    if(i == s.size()) return 1;
    if(dp[i][mask][t][l] != -1) return dp[i][mask][t][l];

    int ans = 0;
    int range = t == 0 ? 10 : s[i]-'0'+1;

    for(int d = 0; d < range; d++){
        bool new_t = (t == 1 && d == range-1);
        if(l && d == 0) ans += solve(s, i+1, 0, new_t, 1, dp);
        else if(!(mask&(1 << d))) ans += solve(s, i+1, mask|(1 << d), new_t, 0, dp);
    }

    return dp[i][mask][t][l] = ans;
}

int main(){
    int num = 1000;
    string s = to_string(num);
    int dp[10][1024][2][2];
    memset(dp, -1, sizeof(dp));
    cout << num - solve(s, 0, 0, 1, 1, dp) + 1 << endl;
}