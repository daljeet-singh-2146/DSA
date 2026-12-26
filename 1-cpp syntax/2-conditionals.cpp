#include <iostream>
using namespace std;

int main() {

    //If-Else blocks

    /*int n;
    cout << "Enter Number :";
    cin >> n;
    if (n>0) {
        cout << "Positive" << endl;
    } else {
        cout << "Not Positive" << endl;
    }*/

    // int a = cin.get() --> treat every input as character 

    //Question 
    char a;
    cout << "Enter Character :";
    cin >> a;
    int b = a;

    if (b >= 96 && b <= (96+25)){
        cout << "Lowercase Char" << endl;
    } else if (b >= 65 && b <= (65+25)){
        cout << "Uppercase Char" << endl;
    } else if (b >= 48 && b <= 57){
        cout << "Numeric Char" << endl;
    } else {
        cout << "Special Char" << endl;
    }
}