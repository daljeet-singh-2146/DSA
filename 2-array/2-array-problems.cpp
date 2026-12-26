#include <bits/stdc++.h>
using namespace std;

//Swap alternates ex: [1, 2, 3, 4] --> [2, 1, 4, 3]
/*int main() {

    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];

    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    for(int i = 0; i < size-1; i+=2){
        swap(arr[i], arr[i+1]);
    }

    cout << endl;
    
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}*/

//unique elements
/*int main() {

    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    int count = 0;

    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    for(int i = 0; i < size; i++){
        for(int j = i+1; j < size; j++){
            if(arr[i] == arr[j]){
                count++;
                break;
            }
        }
    }

    cout << "Number of Unique elements: " << size-count << endl;
}*/

//Count duplicates
/*int main() {

    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    int count = 0;
    int a = 0;

    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    for(int i = 0; i < size; i++){
        a = 0;
        for(int j = i+1; j < size; j++){
            if(arr[i] == arr[j] && a < 1){
                count++;
                a++;
            }else if(arr[i] == arr[j] && a == 1){
                count--;
                break;
            }
        }
    }

    cout << "Number of duplicates: " << count << endl;
}*/

//union of sorted arrays (2-pointer approach)
vector<int> Union(int arr1[], int arr2[], int s1, int s2){
    int i = 0;
    int j = 0;
    vector<int> uni;
    while(i < s1 && j < s2){
        if(arr1[i] <= arr2[j]){
            if (uni.size() == 0 || uni.back() != arr1[i]) uni.push_back(arr1[i]);
            i++;
        }else {
            if (uni.size() == 0 || uni.back() != arr2[j]) uni.push_back(arr2[j]);
            j++;
        }
    }

    if(i < s1) for(; j < s2; j++) if (uni.size() == 0 || uni.back() != arr2[j]) uni.push_back(arr2[j]);     
    else for(; i < s1; i++) if (uni.size() == 0 || uni.back() != arr1[i]) uni.push_back(arr1[i]);
    
    return uni;
}

/*int main() {
    int n1;
    int n2;
    cin >> n1;
    int arr1[n1];
    for(int i = 0; i < n1; i++){
        cin >> arr1[i];
    }
    cin >> n2;
    int arr2[n2];
    for(int i = 0; i < n2; i++){
        cin >> arr2[i];
    }

    vector<int> uArray = Union(arr1, arr2, n1, n2);

    for(int i = 0; i < uArray.size(); i++){
        cout << uArray[i] << " ";
    }
}*/

//2sum -> 2 pointer approach
int main() {
    //input
    vector<int> nums = {2, 1, 4, 7, 1, 6, 3, 5};
    int target = 13;

    //sorting
    vector<pair<int, int>> nums2;
    for(int i = 0; i < nums.size(); i++){
        nums2.push_back({nums[i], i});
    }
    sort(nums2.begin(), nums2.end());

    //2 pointer
    int i = 0;
    int j = nums2.size()-1;
    while(i < j){
        if(nums2[i].first + nums2[j].first == target){
            cout << nums2[i].second << nums2[j].second;
            break;
        } 
        else if(nums2[i].first + nums2[j].first > target) j--;
        else i++;
    }                              
} 

// moore's voting algo (majority elm > n/2)
int moore(int arr[], int n){
    int elm = arr[0];
    int count = 0;
    for(int i = 0; i < n; i++){
        if(elm == arr[i]) count++;
        else if(count != 0) count--;
        else{
            elm = arr[i];
            count++;
        } 
    }
    return elm;
}

//Dutch national flag algorithm
void algo(int arr[], int n){
    int s = 0, m = 0, e = n-1;
    while(m <= e){
        if(arr[m] == 0){
            swap(arr[m], arr[s]);
            m++;
            s++;
        }else if(arr[m] == 2){
            swap(arr[m], arr[e]);
            e--;
        }else m++;
    }
}

//Longest subarray with sum k
// TC = O(NlogN) 
int subArr(int arr[], int n, int k){
    int ans = 0;
    int sum = 0;
    map<int, int> mpp;
    for(int i = 0; i < n; i++){
        sum += arr[i];
        if(sum == k) ans = i+1;
        int rem = sum - k;
        if(mpp.find(rem) != mpp.end()) ans = max(ans, i-mpp[rem]);
        if(mpp.find(sum) == mpp.end()) mpp[sum] = i;
    }
    return ans;
}

//most optimal approach for longest positive subarray (*not valid for -ve integers)
// TC = O(2N)
int subArr2(int arr[], int n, int k){
    int a = 0, b = 0;
    int ans = 0;
    int sum = 0;
    while(a < n && b < n){
        sum += arr[b];
        
        // shrink the window
        while(sum > k) sum -= arr[a++];

        if(sum == k) ans = max(ans, b-a+1);
        b++;
    }
    return ans;
}

//Kadane's algo (find subarray with max sum)
vector<int> kadane(int arr[], int n){
    int ans = arr[0];
    int sum = 0;
    vector<int> nums;
    vector<int> nums2;
    for(int i = 0; i < n; i++){
        sum += arr[i];
        nums2.push_back(arr[i]);
        if(ans < sum){
            ans = sum;
            nums = nums2;
        }
        if(sum < 0){
            sum = 0;
            nums2.clear();
        }
    }
    return nums;
}