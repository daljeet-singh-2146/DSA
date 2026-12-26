#include <bits/stdc++.h>
using namespace std;

//memoization
int solve(vector<vector<int>>& points, int i, int j, vector<vector<int>>& dp){
    if(i < 0) return 0;
    if(dp[i][j] != -1) return dp[i][j];

    int maxpts = 0;
    for(int x = 0; x < 3; x++){
        if(x == j) continue;
        maxpts = max(maxpts, points[i][x] + solve(points, i-1, x, dp));
    }

    return dp[i][j] = maxpts;
}

int main(){
    //tabulation
    vector<vector<int>> points = {{1,2,5}, {3,1,12}, {3,3,3}};
    int n = points.size(); 
    vector<int> prev = points[0]; // O(3)

    for(int i = 1; i < n; i++){
        vector<int> cur(3, -1);
        for(int j = 0; j < 3; j++){
            for(int x = 0; x < 3; x++){
                if(x == j) continue;
                cur[j] = max(cur[j], points[i][j] + prev[x]);
            }
        }
        prev = cur;
    }

    cout << *max_element(prev.begin(), prev.end()) << endl;
}