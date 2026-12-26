#include <iostream>
#include <vector>
using namespace std;

/*//Linear searching a 2-D array/matrix
bool isPresent(int arr[][4], int target, int row, int col){
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(arr[i][j] == target){
                return 1;
            }
        }
    }
    return 0;
}

//Row wise sum in 2-D matrix
void rowSum(int arr[][4], int row, int col){
    for(int i = 0; i < row; i++){
        int sum = 0;
        for(int j = 0; j < col; j++){
            sum += arr[i][j];
        }
        cout << "Sum of row " << i+1 << " is: " << sum << endl;
    }
}

//Largest row sum
void largestRowSum(int arr[][4], int row, int col){
    int maxRow = 0;
    int max = INT32_MIN;
    for(int i = 0; i < row; i++){
        int sum = 0;
        for(int j = 0; j < col; j++){
            sum += arr[i][j];
        }
        if(max < sum){
            max = sum;
            maxRow = i+1;
        }
    }
    cout << "Row with largest sum: " << maxRow << endl;
}

int main(){
    //Createing 2-D array
    int arr[3][4];

    //for initialising row-wise -> int arr[3][3] = {1,2,3,4,5,6,7,8,9}
    //better way of initialising -> int arr[3][3] = { {1,2,3}, {4,5,6}, {7,8,9} }

    //taking input
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cin >> arr[i][j];
        }
    }

    //getting output
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    //Linear searching a 2-D array
    int target = 9;
    cout << "Target is present or not: " << isPresent(arr, target, 3, 4) << endl;

    //Row-wise sum
    rowSum(arr, 3, 4);

    //Largest row sum
    largestRowSum(arr, 3, 4);
}*/

//Wave pattern
/*int main(){
    int nRows = 3;
    int mCols = 4;
    int arr[3][4] = {{1,2,3,4}, {5,6,7,8}, {9,10,11,12}};

    vector<int> ans;
    int row = 0;
    
    for(int col = 0; col < mCols; col++){
        if(row == nRows){
            row--;
            for(; row > -1; row--){
                ans.push_back(arr[row][col]);
            }
        }else{
            for(row = 0; row < nRows; row++){
                ans.push_back(arr[row][col]);
            }
        }
    }

    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
}*/

bool binarySearch(int matrix[][4], int target){
    int s = 0;
    int e = 2;
    int mid = (s+e)/2;
    while(s <= e){
        if(matrix[mid][0] == target){
            return true;
        }else if(matrix[mid][0] > target){
            e = mid-1;
        }else{
            s = mid+1;
        }
        mid = (s+e)/2;
    }
}

int main(){
    int matrix[3][4] = {{1,3,5,7}, {10,11,16,20}, {23,30,34,60}};
    int target = 9;
    cout << binarySearch(matrix, target) << endl;
}