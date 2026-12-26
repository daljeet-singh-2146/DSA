#include <iostream>
#include <vector>
using namespace std;

//Book-allocation to m students s.t each student have "min of the max" no. of pages alloted
bool isPossible(vector<int> arr, int m, int n, int target){
    int count = 1;
    int sum = 0;
    for(int i = 0; i < n; i++){
        if(sum + arr[i] <= target){
            sum += arr[i];
        }else{
            count++;
            sum = arr[i];
            if(count > m || arr[i] > target){
                return false;
            }
        }
    }
    return true;
}
int main(){

    vector<int> arr =  {10, 20, 10, 40, 30, 25};
    int m = 3;
    int n = arr.size();
    int ans = -1;

    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    int s = 0;
    int e = sum;
    int mid = s + (e-s)/2;

    while(s <= e){
        if(isPossible(arr, m, n, mid)){
            ans = mid;
            e = mid-1;
        }else{
            s = mid+1;
        }
        mid = s + (e-s)/2;
    }
    cout << ans << endl;
}