#include <bits/stdc++.h>
using namespace std;

//Max number of meetings that can be accomodated in one room
vector<vector<int>> meetings = {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};

static bool comp(vector<int> v1, vector<int> v2){
    return v1[1] < v2[1];
}

int main(){
    sort(meetings.begin(), meetings.end(), comp);
    int ans = 0;
    int x = 0;
    for(vector<int> v: meetings){
        if(v[0] >= x){
            ans++;
            x = v[0];
        }
    }
    cout << ans << endl;

    return 0;
}