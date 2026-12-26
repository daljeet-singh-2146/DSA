#include <iostream>
#include <vector>
#include <string>
using namespace std;

void permutations(string s, int i, vector<string>& str){

    //base case
    if(i >= s.length()-1){
        str.push_back(s);
        return;
    }

    for(int j = i; j < s.length(); j++){
        swap(s[j], s[i]);
        permutations(s, i+1, str);
        swap(s[j], s[i]); //Backtrack
    }
}

int main(){
    vector<string> str;
    string s = "abc";
    permutations(s, 0, str);
    for(string s: str) cout << s << endl;
    return 0;
}