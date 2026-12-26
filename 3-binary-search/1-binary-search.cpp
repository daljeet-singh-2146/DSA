#include <iostream>
using namespace std;

//Binary Search
//Note: array should be always sorted for binary search to work

int binarySearch(int arr[], int size, int key){

    int start = 0;
    int end = size-1;
    int mid = start + (end-start)/2; //(s+e)/2 can sometimes result in integer out of range

    while(start <= end){
        if(arr[mid] == key){
            return mid;
        }
        if(arr[mid] < key){
            start = mid+1;
        }else {
            end = mid-1;
        }
        mid = start + (end-start)/2;
    }
    return -1;
}

int main() {

    int test[8] = {2, 4, 6, 8, 10, 13, 16, 19};

    cout << "Index of 19: " << binarySearch(test, 8, 19) << endl;
}

//First and last occurence of a number
/*int main() {

    int arr[6] = {1, 1, 2, 2, 3, 6};
    int key = 2;
    int start = 0;
    int end = 6-1;
    int mid = start + (end-start)/2;
    int first = -1;
    int last = -1;

    //first occurance
    while(start <= end){
        if(arr[mid] == key){
            first = mid;
            end = mid-1;
        }else if(arr[mid] < key){
            start = mid+1;
        }else if(arr[mid] > key){
            end = mid-1;
        }
        mid = start + (end-start)/2;
    }

    //last occurance
    start = 0;
    end = 6-1;
    mid = start + (end-start)/2;
    while(start <= end){
        if(arr[mid] == key){
            last = mid;
            start = mid+1;
        }else if(arr[mid] > key){
            end = mid-1;
        }else if(arr[mid] < key){
            start = mid+1;
        }
        mid = start + (end-start)/2;
    }
    cout << "First index: " << first << endl;
    cout << "Last index: " << last << endl;
}*/
//For total number of occurance => (last index - first index)