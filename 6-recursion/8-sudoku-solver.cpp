#include <bits/stdc++.h>
using namespace std;

//TC = O(9^m) m -> empty cells
//SC = O(9x9) stack space

vector<vector<int>> sudoku = {
    {0, 0, 1, 7, 0, 0, 0, 9, 0},
    {0, 0, 0, 0, 0, 0, 2, 0, 6},
    {0, 0, 4, 0, 2, 0, 0, 0, 7},
    {0, 5, 0, 0, 9, 0, 3, 6, 0},
    {0, 3, 0, 8, 0, 0, 0, 4, 0},
    {0, 6, 0, 2, 0, 0, 0, 0, 0},
    {0, 0, 8, 9, 0, 0, 0, 3, 0},
    {0, 4, 0, 0, 0, 5, 0, 7, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0}
};

void print(){
    for(int i = 0; i < 9; i++){
        cout << "[ ";
        for(int j = 0; j < 9; j++){
            cout << sudoku[i][j] << " ";
        }
        cout << "]" << endl;
    }
}

bool isValid(int x, int a, int b){
    //check column
    for(int j = 0; j < 9; j++){
        if(x == sudoku[a][j]) return 0;
    }

    //check row
    for(int i = 0; i < 9; i++){
        if(x == sudoku[i][b]) return 0;
    }

    //check sub-grid
    int p;
    if(b < 3) p = 0;
    else if(b < 6) p = 3;
    else p = 6;

    int q;
    if(a < 3) q = 0;
    else if(a < 6) q = 3;
    else q = 6;

    for(int i = q; i < q+3; i++){
        for(int j = p; j < p+3; j++){
            if(sudoku[i][j] == x) return 0;
        }
    }

    return 1;
}

void solve(int i, int j){
    //base case
    if(i >= 9){
        print();
        return;
    }

    if(j >= 9){
        solve(i+1, 0);
    }else if(sudoku[i][j] == 0){
        for(int x = 1; x <= 9; x++){
            if(isValid(x, i, j)){
                sudoku[i][j] = x;
                solve(i, j+1);
                sudoku[i][j] = 0;
            }
        }
    }else solve(i, j+1);
}

int main(){
    solve(0, 0);
}