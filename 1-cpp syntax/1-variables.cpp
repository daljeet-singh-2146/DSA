#include <iostream>
using namespace std;

int main() {

    //Variables and Datatypes

    int a = 64;
    cout << a << endl;
    
    char b = 's';
    cout << b << endl;

    float c = 1.234;
    cout << c << endl;

    bool d = true;
    cout << d << endl;

    //Space occupied in bytes

    cout << "Size of int :" << sizeof(a) << endl;
    cout << "Size of char :" << sizeof(b) << endl;

    //Type Casting

    int e = 'a';
    cout << e << endl;

    char f = 65;
    cout << f << endl;

    //Arithematic Operations

    int g = 2/5; //--> 0 integer rounds of a number to lower integer
    
    float h = 2/5; //--> 0.4

    //Unsigned --> For positive only nums

    unsigned int k = 2334; // --> 2334

    unsigned int l = -5; // --> 4294967291
}