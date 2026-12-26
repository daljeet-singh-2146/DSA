#include <iostream>
using namespace std;

//TC -> O(NlogN)
//SC -> O(N)
void merge(int arr[], int s, int e){
    int mid = s + (e-s)/2;
    int arr2[e-s+1] = {0};
    int k = 0;
    int i = s;
    int j = mid+1;
    while(i <= mid && j <= e){
        if(arr[i] < arr[j]) arr2[k++] = arr[i++];
        else arr2[k++] = arr[j++];
    }
    while(i <= mid) arr2[k++] = arr[i++];
    while(j <= e) arr2[k++] = arr[j++];

    for(int a = s; a <= e; a++){
        arr[a] = arr2[a-s];
    }

    delete []arr2; // to free the memory
}

void mergeSort(int arr[], int s, int e){

    //base case
    if(s >= e) return;

    int mid = s + (e-s)/2;

    //left part
    mergeSort(arr, s, mid);

    //right part
    mergeSort(arr, mid+1, e);

    //merge
    merge(arr, s, e);
}

int main(){
    int arr[9] = {3, 4, 8, 10, 2, 7, 11, 9, 1};
    int n = 9;
    mergeSort(arr, 0, n-1);

    for(int i = 0; i < n; i++) cout << arr[i] << " ";

    return 0;
}