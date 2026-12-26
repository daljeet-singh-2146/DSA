#include <bits/stdc++.h>
using namespace std;

int MinimumBitFlips(){
    //Minimun bit flips to convert a number
    int start = 3;  // 011
    int goal = 4;   // 100
    int ans = 0;

    while(start > 0 || goal > 0){
        if((start&1) != (goal&1)) ans++;   // NOTE: Priority of == is greater than &
        start >>= 1;
        goal >>= 1;
    }

    return ans;

    //Approach 2: ans = start^goal and then count no. of set bits
}

int singleNumberI(){
    //Return number with freq = 1 given every other number is appearing twice
    int arr[7] = {1, 5, 3, 1, 5, 6, 6};

    int ans = 0;

    for(int num: arr) ans ^= num;   // a^a = 0

    return ans;
}

int main(){
    //Return number with freq = 1 given every other number appears thrice
    int arr[7] = {1, 1, 1, 3, 5, 5, 5};

    
}