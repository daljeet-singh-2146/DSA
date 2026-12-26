#include <iostream>
using namespace std;

int main() {

    //Bitwise Operators

    int a = 5;
    int b = 4;

    cout << (a&b) << endl; //AND
    cout << (a|b) << endl; //OR
    cout << ~a << endl; //NOT
    cout << (a^b) << endl; //XOR

    cout << (a << 3) << endl; //LEFT SHIFT --> Multiply by (2**shift no.)
    cout << (a >> 2) << endl; //RIGHT SHIFT --> Divide by (2**shift no.)

    int c = 2;

    cout << c++ << endl; //Post Increment --> Output => 2 & c = 3
    cout << ++c << endl; //Pre Increment --> c = 4 & Output => 4
    cout << c-- << endl; //Post Decrement --> Output => 4 & c = 3
    cout << --c << endl; //Pre Decrement --> c = 2 & Output => 2

    //Scope
    int z = 1;
    cout << z << endl;;
    if(true){
        int z = 2;
        cout << z << endl;
        if(true){    // --> Not give any error on three same variable name bcs it is uniquely defined in each block
            int z = 7;  
            cout << z << endl;
        }
    }
}