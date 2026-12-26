#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//Maximun of min distance between k aggressive cows
bool isPossible(vector<int> arr, int n, int k, int mid){
    int count = 1;
    int position = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i]-position >= mid){
            count++;
            position = arr[i];
            if(count == k){
                return true;
            }
        }
    }
    return false;
}
int main(){
    vector<int> arr = {1, 2, 8, 4, 9};
    int k = 3;
    int n = arr.size();
    int ans = -1;
    sort(arr.begin(), arr.end());

    int s = 1;  //Range would be from min distance 1 till max distance (arr[n-1]-arr[0])
    int e = arr[n-1]-arr[0];
    int mid = s + (e-s)/2;

    while(s <= e){
        if(isPossible(arr, n, k, mid)){
            ans = mid;
            s = mid+1;
        }else{
            e = mid-1;
        }
        mid = s + (e-s)/2;
    }

    cout << ans << endl;
}