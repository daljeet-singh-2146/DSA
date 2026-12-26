#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "bababababcababcabab";
    string p = "ababcabab";
    int n = s.length(), m = p.length();

    vector<int> lps(m, 0);
    int i = 1, j = 0;

    while(i < m){
        if(p[i] == p[j]){
            lps[i] = j+1;
            i++;
            j++;
        }else{
            if(j != 0) j = lps[j-1];
            else i++;
        }
    }

    i = 0; j = 0;

    while(i < n){
        if(s[i] == p[j]){
            i++;
            j++;
        }else{
            if(j != 0) j = lps[j-1];
            else i++;
        }

        if(j == m){
            cout << "Found at idx: " << i-j << endl;
            j = lps[j-1];
        }
    }
}