#include <bits/stdc++.h>
using namespace std;

vector<vector<char>> board = {
    {'A', 'A', 'A', 'A', 'A', 'A'},
    {'A', 'A', 'A', 'A', 'A', 'A'},
    {'A', 'A', 'A', 'A', 'A', 'A'},
    {'A', 'A', 'A', 'A', 'A', 'A'},
    {'A', 'A', 'A', 'A', 'A', 'B'},
    {'A', 'A', 'A', 'A', 'B', 'A'}
};

vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size(), 0));

string word = "AAAAAAAAAAAAABAB";

bool isValid(int i, int j, int k){
    if(i >= 0 && i < board.size() && j >= 0 && j < board[0].size() && visited[i][j] == 0 && board[i][j] == word[k+1])
        return 1;
    return 0;
}

bool solve(int i, int j, int k){
    //base case
    if(k >= word.size()-1){
        return 1;
    }

    visited[i][j] = 1;

    //Up
    if(isValid(i-1, j, k) && solve(i-1, j, k+1)) return 1;

    //Down
    if(isValid(i+1, j, k) && solve(i+1, j, k+1)) return 1;

    //Left
    if(isValid(i, j-1, k) && solve(i, j-1, k+1)) return 1;

    //Right
    if(isValid(i, j+1, k) && solve(i, j+1, k+1)) return 1;

    visited[i][j] = 0;

    return 0;
}

int main(){
    for(int i = 0; i < board.size(); i++){
        for(int j = 0; j < board[0].size(); j++){
            if(board[i][j] == word[0] && solve(i, j, 0)){
                cout << "Word Found !" << endl;
                return 0;
            }
        }
    }
    cout << "Word Not Found !" << endl;

    return 0;
}