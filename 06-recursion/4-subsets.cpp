#include <iostream>
#include <vector>
#include <string>
using namespace std;

//Subsets: TC -> O(N.2^n)
//SC -> O(N.2^n)

vector<vector<int>> nums;
vector<string> ans;

void subSets(int arr[], vector<int> output, int i, int n){
    //base case
    if(i >= n){
        nums.push_back(output);
        return; 
    }

    //exclude
    subSets(arr, output, i+1, n);

    //include
    output.push_back(arr[i]);
    subSets(arr, output, i+1, n);
}

//Subsequences of a string
void subsequence(string s, string output, int i){
    if(i >= s.length()){
        ans.push_back(output);
        return;
    }
    subsequence(s, output, i+1);
    output += s[i];
    subsequence(s, output, i+1);
}

int main(){
    int arr[5] = {1,2,3,4,5};
    int n = 5;
    string s = "abcd";
    
    subsequence(s, "", 0);
    for(string s: ans) cout << s << endl;
    return 0;
}