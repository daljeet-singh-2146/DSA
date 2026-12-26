#include <iostream>
using namespace std;

int main() {

    /*switch (expression)
    {
    case constant (int or char):
        <-- code -->
        break;
    
    default:
        break;
    }*/

    /*int a = 3;

    switch(a){
        case 1: cout << "No. is one" << endl;
                break; //If not used then all the code below it also executes
        case 2: cout << "No. is two" << endl;
                break;
        case 3: cout << "No. is three" << endl;
                break;
        default: cout << "Default output" << endl; //Optional (Works when no case matches)
                break;
    }

    // exit(0) --> Terminates the entire program
    // exit(1) --> Abnormal termination/ error occured
    
    //Infinite loop
    while(true){
        switch(a){
            case 3: cout << a << endl;
                    exit(0);
        }
    }*/

    //Calculator
    int a,b;
    char op;
    cout<<"Enter a: ";
    cin >> a;
    cout<<"Enter b: ";
    cin >> b;
    cout<<"Enter Operation: ";
    cin >> op;

    switch(op){
        case '+': cout << "Ans: " << a+b << endl;
                  break;
        case '-': cout << "Ans: " << a-b << endl;
                  break;
        case '*': cout << "Ans: " << a*b << endl;
                  break;
        case '/': cout << "Ans: " << a/b << endl;
                  break;
        default: cout << "Invalid operation" << endl;
    }
}