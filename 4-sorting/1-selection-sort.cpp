#include <iostream>
using namespace std;

int printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

//Space complexity -> O(1) {Space occupied by variables}
//Time complexity -> (n-1)+(n-2)+...+2+1 --> O(n^2)

//Best case: already sorted -> O(n^2)
//Worst case: reverse sorted -> O(n^2)
//Use case: small size arr/vector {memory constraints}

int selectionSort(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        int min = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        swap(arr[i], arr[min]);
    }
}

int main(){
    int arr[6] = {2, 3, 1, 9, 4, 0};
    selectionSort(arr, 6);
    printArray(arr, 6);
}