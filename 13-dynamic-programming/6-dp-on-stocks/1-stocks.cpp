#include <bits/stdc++.h>
using namespace std;

//Allowed to buy and sell only once

int main(){
    vector<int> arr = {7, 1, 5, 3, 6, 4};
    int n = arr.size();

    int profit = 0;
    int maxi = arr[n-1];
    for(int i = n-2; i >= 0; i--){
        profit = max(profit, maxi - arr[i]);
        maxi = max(maxi, arr[i]);
    }

    cout << profit << endl;
}