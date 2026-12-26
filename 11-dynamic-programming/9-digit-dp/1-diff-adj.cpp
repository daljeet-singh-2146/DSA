#include <bits/stdc++.h>
using namespace std;

//Adjacent digits should be different

long long solve(string& s, int i, int prev, bool t, bool l, auto& dp){
    if(i == s.size()) return 1;
    if(dp[i][prev][t][l] != -1) return dp[i][prev][t][l];
    
    long long ans = 0;
    int range = t == 0 ? 10 : s[i]-'0'+1;
    
    for(int d = 0; d < range; d++){
        bool new_t = (t == 1 && d == range-1);
        if(l || d != prev) ans += solve(s, i+1, d, new_t, !d&l, dp);
    }    
    
    return dp[i][prev][t][l] = ans;
}

int main() {
	long long a, b;
    cin >> a >> b;
    
    string t1 = to_string(a-1);
    string t2 = to_string(b);
    
    long long dp1[19][10][2][2];
    long long dp2[19][10][2][2];
    
    memset(dp1, -1, sizeof(dp1));
    memset(dp2, -1, sizeof(dp2));
    
    long long ans1 = solve(t2, 0, 0, 1, 1, dp1);
    long long ans2 = solve(t1, 0, 0, 1, 1, dp2);
    
    cout << ans1 - ans2 << endl;
}
