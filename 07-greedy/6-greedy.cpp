#include <bits/stdc++.h>
using namespace std;

int assignCookies(vector<int>& g, vector<int>& s) {
    sort(g.begin(), g.end());
    sort(s.begin(), s.end());
    int l = 0;
    int r = 0;
    while(l < g.size() && r < s.size()){
        if(g[l] <= s[r]) l++;
        r++;
    }
    return l;
}

void abc(int &x){
    x++;
    cout << x;
}
int main(){
    int x = 2;
    abc(x);
    cout << x;
    return 0;
}