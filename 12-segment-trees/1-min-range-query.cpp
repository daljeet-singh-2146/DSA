#include <bits/stdc++.h>
using namespace std;

vector<int> arr = {2, 3, 0, 1, 3, 4, 5};
int n = arr.size();
vector<int> seg(4*n, 0);

int buildseg(int low, int high, int idx){
    if(low == high){
        seg[idx] = arr[low];
        return arr[low];
    }

    int mid = (low + high)/2;
    int left_min = buildseg(low, mid, 2*idx+1);
    int right_min = buildseg(mid+1, high, 2*idx+2);

    return seg[idx] = min(left_min, right_min);
}

int query(int l, int r, int low, int high, int idx){
    //No overlap
    if(low > r || high < l) return INT_MAX;

    //Complete overlap
    if(l <= low && r >= high) return seg[idx];

    //Partial overlap
    int mid = (low + high)/2;
    int left_min = query(l, r, low, mid, 2*idx+1);
    int right_min = query(l, r, mid+1, high, 2*idx+2);

    return min(left_min, right_min);
}

int main(){
    vector<vector<int>> queries = {{1, 4}, {3, 5}, {4, 5}};

    buildseg(0, n-1, 0);

    for(vector<int>& v: queries){
        cout << query(v[0], v[1], 0, n-1, 0) << endl;
    }
}