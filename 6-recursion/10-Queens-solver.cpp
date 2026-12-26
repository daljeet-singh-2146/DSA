#include <bits/stdc++.h>
using namespace std;

int n = 9;
vector<bool> colors(n, 0);
unordered_map<int, bool> mpp;

vector<vector<char>> board = {
    {'0', '0', '0', '0', '0', '1', '1', '1', '0'},
    {'0', '2', '0', '2', '0', '1', '0', '1', '0'},
    {'0', '2', '2', '2', '0', '0', '0', '0', '0'},
    {'0', '0', '0', '3', '3', '3', '8', '8', '0'},
    {'0', '0', '0', '3', '4', '3', '4', '8', '0'},
    {'0', '5', '0', '5', '4', '4', '4', '8', '8'},
    {'0', '5', '5', '5', '6', '6', '6', '8', '8'},
    {'0', '0', '0', '0', '6', '7', '6', '7', '8'},
    {'0', '0', '0', '0', '0', '7', '7', '7', '8'}
};

void print(){
    for(int i = 0; i < board.size(); i++){
        cout << "[ ";
        for(int j = 0; j < board[0].size(); j++){
            cout << board[i][j] << " ";
        }
        cout << ']' << endl;
    }
    cout << endl;
}

bool isSafe(int a, int b){
    //check color
    if(colors[board[a][b]-'0']) return 0;

    //check column
    if(mpp[b]) return 0;

    //upper left corner
    if(a-1 >= 0 && b-1 >= 0 && board[a-1][b-1] == 'Q') return 0;

    //upper right corner
    if(a-1 >= 0 && b+1 < board[0].size() && board[a-1][b+1] == 'Q') return 0;

    return 1;
}

void solve(int i){
    //base case
    if(i >= board.size()){
        print();
        return;
    }

    for(int j = 0; j < board[0].size(); j++){
        if(isSafe(i, j)){
            char temp = board[i][j];
            board[i][j] = 'Q';
            mpp[j] = 1;
            colors[temp-'0'] = 1;
            solve(i+1);
            mpp[j] = 0;
            colors[temp-'0'] = 0;
            board[i][j] = temp;
        }
    }
}

int main(){
    solve(0);
    return 0;
}