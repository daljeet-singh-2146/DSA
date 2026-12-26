#include <iostream>
using namespace std;

int main() {

    //Patterns

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = 1;
        while(c < a+1){
            cout<< b << " ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = 1;
        while(c < a+1){
            cout<< a-c+1 << " ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int d;
    cout << "Enter side: ";
    cin >> d;
    int e = 1;
    int x = 1;

    while(e < d+1){
        int f = 1;
        while(f < d+1){
            cout<< x << " ";
            f++;
            x++;
        }
        cout<< endl;
        e++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = 1;
        while(c < b+1){
            cout<< b+c-1 << " ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = 1;
        while(c < a-b+2){
            cout<< "* ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = 1;
        while(c < b+1){
            cout<< b-c+1 << " ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = 1;
        while(c < a+1){
            char d = 64+b;
            cout<< d << " ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;

    while(b < a+1){
        int c = a-b+1;
        while(c < a+1){
            char d = 64+c;
            cout<< d << " ";
            c++;
        }
        cout<< endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;
    while (b < a+1){
        int c = 1;
        int d = 1;
        while(c < a-b+1){
            cout << "  ";
            c++;
        }
        while(d < b+1){
            cout << " *";
            d++;
        }
        cout << endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;
    while (b < a+1){
        int f = b;
        int c = 2;
        int d = 1;
        while(c < b+1){
            cout << "  ";
            c++;
        }
        while(d < a-b+2){
            cout << " " << f;
            f++;
            d++;
        }
        cout << endl;
        b++;
    }*/

    /*int a;
    cout << "Enter side: ";
    cin >> a;
    int b = 1;
    while(b<a+1){
        int c = 1;
        while(c < a-b+1){
            cout << "  ";
            c++;
        }
        int d = 1;
        while(d<b+1){
            cout << d << " ";
            d++;
        }
        int e = b-1;
        while(e){
            cout << e << " ";
            e--;
        }
        cout << endl;
        b++;
    }*/

    /*int a;
    cout<< "Enter side: ";
    cin >> a;
    int b = 1;
    while(b<a+1){
        int c = 1;
        while(c<a-b+2){
            cout << c << " ";
            c++;
        }
        int e = 1;
        while(e <= 2*(b-1)) {
            cout << "* ";
            e++; 
        }
        int d = a-b+1;
        while(d){
            cout << d << " ";
            d--;
        }
        cout << endl;
        b++;
    }*/
   
    int n;
    cout << "Enter Side: ";
    cin >> n;
    for(int i = 1; i <= n; i++){
        int k = 1;
        if(i <= (n+1)/2){
            for(int j = 1; j <= i*2; j++){
                if(j == i+1){
                    for(int l = 1; l <= (n-2*i)+1; l++){
                        cout << "  ";
                    }
                }
                cout << "* ";  
            }
        }else{
            for(; k <= (n-i+1)*2; k++){
                if(k == n-i+2){
                    for(int l = 1; l <= (2*i-(n+1)); l++){
                        cout << "  ";
                    }
                }
                cout << "* ";
            }
        }
        cout<< endl;
    }
}