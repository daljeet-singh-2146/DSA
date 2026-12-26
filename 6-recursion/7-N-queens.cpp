#include <bits/stdc++.h>
using namespace std;

int n = 8;
vector<vector<char>> ans(n, vector<char>(n, '.'));
unordered_map<int, int> mpp1;
unordered_map<int, int> mpp2;
unordered_map<int, int> mpp3;

void print(vector<vector<char>> v){
    for(int i = 0; i < v.size(); i++){
        cout << "[ ";
        for(int j = 0; j < v[0].size(); j++){
            cout << v[i][j] << " ";
        }
        cout << "]" << endl;
    }
}

bool isSafe(int a, int b){

    //check column
    if(mpp1[b]) return 0;

    //check right diagonal
    if(mpp2[a+b]) return 0;

    //check left diagonal
    if(mpp3[a-b]) return 0;

    return 1;
}

void solve(int i){
    //base case
    if(i == n){
        print(ans);
        cout << endl;
        return;
    }

    for(int j = 0; j < n; j++){
        if(isSafe(i, j)){
            ans[i][j] = 'Q';
            mpp1[j]++;
            mpp2[i+j]++;
            mpp3[i-j]++;
            solve(i+1);
            mpp1[j]--;
            mpp2[i+j]--;
            mpp3[i-j]--;
            ans[i][j] = '.';
        } 
    }
}

int main(){
    solve(0);
}