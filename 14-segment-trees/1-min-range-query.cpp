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
    int left_sum = buildseg(low, mid, 2*idx+1);
    int right_sum = buildseg(mid+1, high, 2*idx+2);

    return seg[idx] = left_sum + right_sum;
}

int update(int i, int val, int low, int high, int idx){
    if(low == high) return seg[idx] = val;

    int mid = (low + high)/2;
    if(i <= mid) update(i, val, low, mid, 2*idx + 1);
    else update(i, val, mid+1, high, 2*idx + 2);

    return seg[idx] = seg[2*idx + 1] + seg[2*idx + 2];
}

int query(int l, int r, int low, int high, int idx){
    //No overlap
    if(low > r || high < l) return 0;

    //Complete overlap
    if(l <= low && r >= high) return seg[idx];

    //Partial overlap
    int mid = (low + high)/2;
    int left_sum = query(l, r, low, mid, 2*idx+1);
    int right_sum = query(l, r, mid+1, high, 2*idx+2);

    return left_sum + right_sum;
}

int main(){
    vector<vector<int>> queries = {{1, 1, 4}, {2, 3, 5}, {1, 4, 5}};

    buildseg(0, n-1, 0);

    for(vector<int>& v: queries){
        if(v[0] == 1) cout << query(v[1], v[2], 0, n-1, 0) << endl;
        else update(v[1], v[2], 0, n-1, 0);
    }
}