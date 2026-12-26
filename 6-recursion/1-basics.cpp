#include <iostream>
#include <vector>
#include <string>
using namespace std;

//factorial
int fact(int n){
    //base case
    if(n == 0) return 1;

    return n*fact(n-1); // recursive relation
}

//power of 2
int pow2(int n){
    //base case
    if(n == 0) return 1;

    return 2*pow2(n-1);
}

//print count from 1 to n
void printCounting(int n){
    //base case
    if(n < 1) return;
    printCounting(n-1);
    cout << n << " ";
}

//sum of first n numbers
int sum(int n){
    if(n == 1) return 1;
    return n+sum(n-1);
}

//fibonacci number 
// TC = O(2^n)
// SC = O(n) --> recursion depth i.e. worst case stack
int fib(int n){
    //base cases
    if(n == 0) return 0;
    if(n == 1) return 1;

    return fib(n-1)+fib(n-2);
}

//distinct ways to climb n stairs (1 step or 2 steps)
int climbStairs(int n){
    if(n < 0) return 0;
    if(n == 0) return 1;
    
    return climbStairs(n-1)+climbStairs(n-2);
}

//print each digit
void sayDigits(int n){
    vector<string> str = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    if(n == 0) return;
    sayDigits(n/10);
    cout << str[n%10] << " ";
}

// using indexes
bool isSorted(int arr[], int n){  // n == size-1
    if(n == 0 || n == -1) return 1;
    if(arr[n] >= arr[n-1]) isSorted(arr, n-1);
    else return 0;
}

//using pointer to 1st element of array
int arrSum(int *arr, int size){
    if(size == 0) return 0;
    return arr[0]+arrSum(arr+1, size-1); // arr+1 shifts the pointer to next element;
}

//linear search
bool find(int arr[], int size, int target){
    if(size == 0) return 0;
    if(arr[0] == target) return 1;
    else find(arr+1, size-1, target); // using arr[] to perform arr+1 does same thing as *arr (pointer)
}

//binary search
bool find2(int arr[], int s, int e, int target){
    if(s > e) return 0;
    int mid = s + (e-s)/2;
    if(arr[mid] == target) return 1;
    else if(arr[mid] > target) return find2(arr, s, mid-1, target);
    else return find2(arr, mid+1, e, target);
}

//reverse string
string revStr(string s, int i){
    if(i >= s.length()/2) return s;
    swap(s[i], s[s.length()-i-1]);
    return revStr(s, i+1);
}

//palindrome check
bool isPalindrome(string s, int i){
    if(i >= s.length()/2) return 1;
    if(s[i] != s[s.length()-i-1]) return 0;
    else return isPalindrome(s, i+1);
}

//finding power using recursion (a^b)
int power(int a, int b){
    if(b == 0) return 1;
    if(b == 1) return a;
    int ans = power(a, b/2);
    return b&1 ? a*ans*ans : ans*ans;
}

//bubble sort using recursion
void bubblesort(int arr[], int n){
    if(n == 0 || n == 1) return;

    for(int i = 0; i < n-1; i++) if(arr[i] > arr[i+1]) swap(arr[i], arr[i+1]);
    
    bubblesort(arr, n-1);
}

int main(){
    cout << power(3, 11);
}