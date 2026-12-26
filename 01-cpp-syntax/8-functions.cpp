#include <iostream>
using namespace std;

/*
int functionName(parameters){       //--> int tells this function returns an integer
    <-- code -->
    return value;
}
*/

//Power Function
/*int power(int a, int b){
    int ans = 1;
    for(int i = 1; i <= b; i++){
        ans *= a;
    }
    return ans;
}

int main() {
    int a = 2;
    int b = 3;
    cout << "Answer: " << power(a, b) << endl;
    return 0;   
}*/

//nCr Function
int fact(int n){
    int ans = 1;
    for(int i = n; i; i--){
        ans *= i;
    }
    return ans;
}
int ncr(int n, int r){
    int a = fact(n);
    int b = fact(r)*fact(n-r);
    return a/b;
}

int main() {
    int n, r;
    cout << "Enter n: ";
    cin >> n;
    cout << "Enter r: ";
    cin >> r;
    cout << "nCr : " << ncr(n, r); //function call

    return 0;  //Program ended sucessfully & exits main()
}

// void --> function do not return any value

//Count Set bits
/*int count(int n){
    int ans = 0;
    while(n){
        ans += n&1;
        n = n >> 1;
    }
    return ans;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << "Number of set bits: " << count(a) + count(b) << endl;
}*/