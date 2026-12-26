#include <bits/stdc++.h>
using namespace std;

//Tabulation
int minimumEnergy(vector<int>& steps){
    int n = steps.size();
    int a = 0, b = abs(steps[1] - steps[0]);
    for(int i = 2; i < n; i++){
        int c = min(b + abs(steps[i] - steps[i-1]), a + abs(steps[i] - steps[i-2]));
        a = b;
        b = c;
    }

    return b;
}

//Memoisation
int solve(int n, vector<int>& steps, vector<int>& memo){
    if(n == 1) return 0;

    if(memo[n] != -1) return memo[n];

    int x = abs(steps[n-1] - steps[n-2]) + solve(n-1, steps, memo);
    int y = INT32_MAX;
    if(n-2 > 0) y = abs(steps[n-1] - steps[n-3]) + solve(n-2, steps, memo);

    return memo[n] = min(x, y);
}

int main(){
    vector<int> steps = {10, 20, 30, 10};
    int n = steps.size();
    vector<int> memo(n+1, -1);

    cout << solve(n, steps, memo) << endl;
}