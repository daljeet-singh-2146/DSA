#include <iostream>
using namespace std;

int printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

//Insertion sort is stable (retains relative order of equal elements)

//Worst case time complexity -> O(n^2)
//Best case time complexity -> O(n)

int insertionSort(int arr[], int n){
    for(int i = 1; i < n; i++){
        int elm = arr[i];
        int j = i-1;
        for(; j >= 0; j--){
            if(arr[j] > elm){
                arr[j+1] = arr[j];
            }else{
                break;
            }
        }
        arr[j+1] = elm;
    }
}

int main(){
    int arr[6] = {3, 7, 8, 2, 1, 4};
    insertionSort(arr, 6);
    printArray(arr, 6);
}