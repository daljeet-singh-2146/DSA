#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr, int i, int j){
    if(i > j) return 0;

    int ans = INT_MIN;
    for(int k = i; k <= j; k++){
        int coins1 = solve(arr, i, k-1);
        int coins2 = solve(arr, k+1, j);
        int coins3 = arr[k];
        if(k > i) coins3 *= arr[k-1];
        if(k < j) coins3 *= arr[k+1];
        ans = max(ans, coins1 + coins2 + coins3);
    }

    return ans;
}

int main(){
    vector<int> arr = {3, 1, 5, 8};
    int n = arr.size();

    cout << solve(arr, 0, n-1) << endl;
}