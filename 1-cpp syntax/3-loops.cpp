#include <iostream>
using namespace std;

int main() {

    //While Loops

    /*int i = 1;
    int sum = 0;
    int n;
    cout << "Enter Number: ";
    cin >> n;

    while(i < n+1){
        cout << i << endl;
        sum = sum + i;
        i++;
    }

    cout << "Sum is: " << sum << endl;

    //Check Prime

    int p;
    cout << "Enter Number: ";
    cin >> p;
    int z = 2;

    while (z < p) {
        if(p%z == 0){
            cout << "Not Prime" << endl;
            break;
        } else{
            z++;
        }

        if(z==p){
            cout << "Prime" << endl;
        }
    }

    //For Loops

    int b;
    cout << "Enter Number: ";
    cin >> b;
    for(int a = 1; a <= b; a++){
        cout << a << endl;
    }

    //With multiple variables
    for(int a = 1, b = 2; a <= 1 && b <= 2; a++, b++){
        cout << "a:" << a << " b:" << b << endl;
    }*/

    //Fibonacci series

    int a = 0;
    int b = 1;
    int n;
    cout << "Enter Number: ";
    cin >> n;

    if(n==1){
        cout << 0 << " ";
    } else if (n > 1){
        cout << 0 << " ";
        cout << 1 << " ";

        for(int i = 3; i <= n; i++){
            int c = b;
            b += a;
            a = c;
            cout << b << " ";
        }
    } else {
        cout << "Invalid input" << endl; 
    }
}