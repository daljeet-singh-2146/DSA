#include <iostream>
using namespace std;

/*int findMax(int arr[], int size){
    int maxi = INT32_MIN;  //--> Practice where the max variable starts from least no.

    for(int i = 1; i < size; i++){
        if(arr[i] > maxi){   // Built in function -> maxi = max(maxi, arr[i])
            maxi = arr[i];
        }
    }
    return maxi;
}*/

//second largest
int findSL(int arr[], int s){
    int l = arr[0];
    int sl = -1;
    for(int i = 0; i < s; i++){
        if(arr[i] > l){
            sl = l;
            l = arr[i];
        }else if(sl < arr[i] && arr[i] != l) sl = arr[i];
    }
    return sl;
}

/*int main() {
    int a[5]; //Decalaration --> contains garbage value
    int b[5] = {1, 2, 3, 4, 5}; //Initialization

    int c[4] = {}; // [0, 0, 0, 0]
    int d[4];
    fill(d, d+4, 1); // [1, 1, 1, 1]

    //printArray(b, 5);
    int size;
    cout << "Size of list: ";
    cin >> size;

    int list[100]; //Passing variable in array is a bad practice

    for(int i = 0; i < size; i++){
        cin >> list[i]; //Taking input in array
    }

    int max = findMax(list, size);
    cout << "Max value: " << max << endl;
}*/

//Linear Search
/*int main() {

    int arr[10] = {2, 3, 5, -7, 9, 0, -2, -3, 4, 11};

    //whether 0 is present or not

    for(int i = 0; i < 10; i++){
        if(arr[i] == 0){
            cout << "0 is present at index: " << i << endl;
            break;
        } else if(i == 9){
            cout << "0 is not present" << endl;
        }
    }
}*/

//Reverse an array
void reverseArray(int arr[], int size){
    for(int i = 0; i < (size/2); i++){
        swap(arr[i], arr[size - i-1]);
    }
}

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}

int main() {

    int size;
    cout << "Enter size of the array: ";
    cin >> size;
    int arr[size];

    for(int i = 0; i < size; i++){
        cin >> arr[i];
    } 

    cout << "Original array: ";
    printArray(arr, size);

    cout << endl << "Reversed array: ";
    reverseArray(arr, size);
    printArray(arr, size);

}