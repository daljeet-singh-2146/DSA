#include <iostream>
using namespace std;

//Finding pivot
/*int main(){
    int arr[6] = {7, 8, 9, 1, 2, 3};
    int s = 0;
    int e = 5;
    int mid = s + (e-s)/2;

    while(s < e){
        if(arr[mid] >= arr[0]){ // Much better way is to arr[mid] > arr[e] --> sorted array has
                                // pivot as the first element (rotated n times)
            s = mid+1;
        }else{
            e = mid;
        }
        mid = s + (e-s)/2;
    }
    return s;
}*/

//Finding sqaure root of a number
int baseRoot(int n){
    int s = 1;
    int e = n;
    int mid = s + (e-s)/2;
    int ans = 0;

    while(s <= e){
        long long square = mid*mid; //because mid*mid can sometimes go out of INT32_MAX range
        if(square == n){
            return mid;
        }else if(square > n){
            e = mid-1;
        }else{
            ans = mid;
            s = mid+1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}
double preciseAns(int n, int base, int precision){
    double factor = 1;
    double ans = base;
    for(int i = 0; i < precision; i++){
        factor /= 10;
        for(double j = ans; j*j<n; j+=factor){
            ans = j;
        }
    }
    return ans;
}
int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;
    int base = baseRoot(n);
    cout << "Square root is: " << preciseAns(n, base, 3) << endl;
}