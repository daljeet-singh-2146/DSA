#include <bits/stdc++.h>
using namespace std;

//top down
bool solve(vector<int>& st, int target, int i, int sum, vector<vector<int>>& dp){
    if(i < 0) return sum == target;

    if(dp[i][sum] != -1) return dp[i][sum];

    //pick
    bool a = false;
    if(sum + st[i] <= target) a = solve(st, target, i-1, sum + st[i], dp);

    //not pick
    bool b = solve(st, target, i-1, sum, dp);

    return dp[i][sum] = a | b;
}

int main(){
    vector<int> st = {1, 2, 3, 7};
    int target = 10;
    int sum = accumulate(st.begin(), st.end(), 0);
    int n = st.size();

    vector<bool> dp(target+1, 0);
    dp[target] = 1;

    //tabulation
    for(int i = 0; i < n; i++){
        for(int sum = 0; sum <= target; sum++){
            //pick
            bool a = false;
            if(sum + st[i] <= target) a = dp[sum + st[i]];

            //not pick
            bool b = dp[sum];

            dp[sum] = a | b;
        }
    }

    cout << dp[0] << endl;
}