#include <bits/stdc++.h>
using namespace std;
using P = pair<int, bool>;
 
vector<P> seg;
 
P buildSeg(vector<int>& arr, int low, int high, int idx){
    if(low+1 == high){
        seg[idx] = {arr[low] | arr[high], 0};
        return seg[idx];
    }
    
    int mid = (low + high)/2;
    P p1 = buildSeg(arr, low, mid, 2*idx + 1);
    P p2 = buildSeg(arr, mid+1, high, 2*idx + 2);
    
    if(p1.second == 0) return seg[idx] = {p1.first ^ p2.first, 1};
    return seg[idx] = {p1.first | p2.first, 0};
}
 
P update(vector<int>& arr, int i, int low, int high, int idx){
    if(low+1 == high){
        seg[idx] = {arr[low] | arr[high], 0};
        return seg[idx];
    }
    
    int mid = (low + high)/2;
    P p1 = seg[2*idx + 1];
    P p2 = seg[2*idx + 2];
    
    if(i <= mid) p1 = update(arr, i, low, mid, 2*idx + 1);
    else p2 = update(arr, i, mid+1, high, 2*idx + 2);
    
    if(p1.second == 0) return seg[idx] = {p1.first ^ p2.first, 1};
    return seg[idx] = {p1.first | p2.first, 0};
}
 
int main() {
	vector<int> arr = {1, 6, 3, 5};
    vector<vector<int>> queries = {{1, 4}, {3, 4}, {1, 2}, {1, 2}};
    int n = arr.size();
    int m = queries.size();
	
	seg.resize(2*n);
	buildSeg(arr, 0, n-1, 0);
    
	for(int i = 0; i < m; i++){
	    int idx = queries[i][0];
	    arr[idx-1] = queries[i][1];
	    update(arr, idx-1, 0, n-1, 0);
	    cout << seg[0].first << endl;
	}
	
    return 0;
}