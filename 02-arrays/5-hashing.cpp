#include <bits/stdc++.h>
using namespace std; 

// int hash[] --> globally the max size could be 10^7

int main(){
    int arr[7] = {2, 1, 2, 3, 7, 1, 2};

    int hash[10] = {0}; // inside main() max size could be 10^6

    //precompute
    for(int i = 0; i < 7; i++){
        hash[arr[i]]++;
    }

    //character hashing
    string a = "banana";
    int hash2[26] = {0};
    
    //precompute
    for(int i = 0; i < a.length(); i++){
        hash2[a[i]-'a']++;
    }
    
    //fetching
    cout << hash2['n'-'a'] << endl;

    //mpp.find(z) != mpp.end()
}