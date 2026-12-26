#include <bits/stdc++.h>
using namespace std;

//memoisation
int solve(vector<vector<int>>& mat, int i, int j, vector<vector<int>>& dp){
    int n = mat.size();
    if(i < 0) return 0;

    if(dp[i][j] != -1) return dp[i][j];
    
    int minSum = INT32_MAX;
    for(int x = 0; x < n; x++){
        if(x == j) continue;
        int cursum = mat[i][x] + solve(mat, i-1, x, dp);
        minSum = min(minSum, cursum);
    }
    
    return dp[i][j] = minSum;
}

int main(){
    vector<vector<int>> mat = {{1,2,3}, {4,5,6}, {7,8,9}};
    int n = mat.size();
    vector<int> dp = mat[0];

    for(int i = 1; i < n; i++){
        int idx = -1;
        int mini = INT32_MAX;
        int mini2 = INT32_MAX;

        for(int j = 0; j < n; j++){
            if(dp[j] < mini){
                mini2 = mini;
                mini = dp[j];
                idx = j;
            }else mini2 = min(mini2, dp[j]);
        }

        for(int j = 0; j < n; j++){
            if(j == idx) dp[j] = mat[i][j] + mini2;
            else dp[j] = mat[i][j] + mini;
        }
    }

    cout << *min_element(dp.begin(), dp.end());
}