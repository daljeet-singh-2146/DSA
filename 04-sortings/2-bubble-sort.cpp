#include <iostream>
using namespace std;

int printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

//In bubble sort in 'i' round the 'i'th element gets sorted (adjacent swaps)

//Space complexity -> O(1)
//Time complexity -> (n-1)+(n-2)+...+2+1 --> O(n^2)

//If in a round there is no swap that means array is already sorted (optimization)

//Best case: already sorted -> O(n)
//Worst case: reverse sorted -> O(n^2)

int bubbleSort(int arr[], int n){
    for(int i = 1; i < n; i++){
        bool swapped = false;
        for(int j = 0; j < n-i; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }
        if(!swapped){
            break;
        }
    }
}

int main(){
    int arr[6] = {2, 10, 9, 7, 14, 3};
    bubbleSort(arr, 6);
    printArray(arr, 6);
}