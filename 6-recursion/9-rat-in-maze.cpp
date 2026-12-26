#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> maze = {
    {1, 0, 0, 0},
    {1, 1, 0, 1},
    {1, 1, 0, 0},
    {0, 1, 1, 1}
};

vector<string> ans;

void solve(int i, int j, string s, vector<vector<bool>> visited){
    //base case
    if(i == maze.size()-1 && j == maze[0].size()-1){
        ans.push_back(s);
        return;
    }

    //Up
    if(i-1 >= 0 && visited[i-1][j] == 0 && maze[i-1][j] == 1){
        s += 'U';
        visited[i-1][j] = 1;
        solve(i-1, j, s, visited);
        s.pop_back();
        visited[i-1][j] = 0;
    }

    //Down
    if(i+1 < maze.size() && visited[i+1][j] == 0 && maze[i+1][j] == 1){
        s += 'D';
        visited[i+1][j] = 1;
        solve(i+1, j, s, visited);
        s.pop_back();
        visited[i+1][j] = 0;
    }

    //Left
    if(j-1 >= 0 && visited[i][j-1] == 0 && maze[i][j-1] == 1){
        s += 'L';
        visited[i][j-1] = 1;
        solve(i, j-1, s, visited);
        s.pop_back();
        visited[i][j-1] = 0;
    }

    //Right
    if(j+1 < maze[0].size() && visited[i][j+1] == 0 && maze[i][j+1] == 1){
        s += 'R';
        visited[i][j+1] = 1;
        solve(i, j+1, s, visited);
        s.pop_back();
        visited[i][j+1] = 0;
    }
}

int main(){
    vector<vector<bool>> visited(maze.size(), vector<bool>(maze[0].size(), 0));
    solve(0, 0, "", visited);
    for(string s: ans){
        cout << s << " ";
    }

    return 0;
}