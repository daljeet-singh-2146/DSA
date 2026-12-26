#include <iostream>
using namespace std;

//Best and average TC -> O(NlogN)
//Worst TC -> O(N^2)
//SC -> O(1)
int partition(int arr[], int s, int e){
    int pivot = arr[s];
    int count = 0;

    for(int i = s+1; i <= e; i++) if(arr[i] <= pivot) count++;
    swap(arr[s], arr[s+count]);
    
    int i = s;
    int j = e;
    while(i < s+count && j > s+count){
        if(arr[i] > pivot && arr[j] <= pivot) swap(arr[i++], arr[j--]);
        else if(arr[i] > pivot) j--;
        else if(arr[j] <= pivot) i++;
        else{ i++; j--; }
    }
    return s+count;
}

void quickSort(int arr[], int s, int e){

    //base case
    if(s >= e) return;

    //partitioning the array
    int p = partition(arr, s, e);

    //left part
    quickSort(arr, s, p-1);

    //right part
    quickSort(arr, p+1, e);
}

int main(){
    int arr[9] = {2,5,3,9,4,6,8,1,6};
    int n = 9;
    quickSort(arr, 0, n-1);
    for(int i: arr) cout << i << " ";
    return 0;
}