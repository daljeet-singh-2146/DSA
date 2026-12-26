#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // INT32_MAX --> Max input of +ve int (INT_MAX)
    // INT32_MIN --> Min input of -ve int (INT_MIN)

    //Decimal to Binary converter
    /*int n;
    int a = 0;
    int i = 0;
    cout << "Enter Number: ";
    cin >> n;
    while(n) {
        int bit = n&1;
        a = (bit*ceil(pow(10, i))) + a;     // use of ceil bcs of old version of g++
        n = n>>1;
        i++;
    }
    cout << "Binary Form: " << a << endl;*/

    //Binary to Decimal converter
    /*int b;
    int c = 0;
    int j = 0;
    cout << "Enter Number: ";
    cin >> b;
    while(b){
        int digit = b%10;
        c += digit*pow(2, j);
        b /= 10;
        j++;
    }
    cout << "Decimal Form: " << c << endl;*/

    //Negative decimal to binary
    int n;
    string s = "";
    int i = 0;
    cout << "enter no. : ";
    cin >> n;
    int x = n; // It treats 2's compliment of -ve no. as +ve no. (reinterprets the bits as it is)
    x >> 1;
    while(i < 32){
        int bit = x&1;
        char ch = bit+'0';
        s = ch + s;
        x = x >> 1;
        i++;
    }
    cout << "Binary: " << s;
}