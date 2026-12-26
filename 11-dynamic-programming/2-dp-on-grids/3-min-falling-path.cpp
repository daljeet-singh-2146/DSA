#include <bits/stdc++.h>
using namespace std;

//memoisation
int solve(vector<vector<int>>& mat, int i, int j, vector<vector<int>>& dp){
    int n = mat.size();
    if(i < 0) return 0;

    if(dp[i][j] != -1) return dp[i][j];

    int a = solve(mat, i-1, j, dp);
    if(j > 0) a = min(a, solve(mat, i-1, j-1, dp));
    if(j < n-1) a = min(a, solve(mat, i-1, j+1, dp));
    
    return dp[i][j] = mat[i][j] + a;
} 

int main(){
    vector<vector<int>> mat = {{2,1,3}, {6,5,4}, {7,8,9}};
    int n = mat.size();

    //tabulation
    vector<int> dp = mat[0];
    int prev = -1;

    for(int i = 1; i < n; i++){
        for(int j = 0; j < n; j++){
            int a = dp[j];
            if(j > 0) a = min(a, prev);
            if(j < n-1) a = min(a, dp[j+1]);
            prev = dp[j];
            dp[j] = mat[i][j] + a;
        }
    }

    cout << *min_element(dp.begin(), dp.end()) << endl;
}