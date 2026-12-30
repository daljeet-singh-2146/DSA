#include <bits/stdc++.h>
using namespace std;

int solve(string& s, int i, bool t, auto& dp){
    int n = s.size();
    if(i == n) return 0;
    if(dp[i][t] != -1) return dp[i][t];

    int ans = 0;
    int r = t == 0 ? 10 : s[i]-'0'+1;
    if(1 < r-1) ans = pow(10, n-i-1);
    if(1 == r-1) ans = stoll(s.substr(i+1)) + 1;

    for(int d = 0; d < r; d++){
        bool new_t = (t == 1 && d == r-1);
        ans += solve(s, i+1, new_t, dp);
    }

    return dp[i][t] = ans;
}

int main(){
    int n = 13;
    string s = to_string(n);
    int m = s.size();
    int a = s[m-1] == '1';
    int b = s[m-1] == '1';

    for(int i = m-1; i >= 0; i--){
        int x = pow(10, m-i-1);
        int y = s[i] == '0' ? 0 : x;
        if(s[i] == '1') y = i < m-1 ? stoll(s.substr(i+1))+1 : 1;

        for(int d = 0; d < 10; d++){
            x += a;
            if(d < s[i]-'0') y += a;
            if(d == s[i]-'0') y += b;
        }

        a = x; b = y;
    }

    cout << b << endl;
}