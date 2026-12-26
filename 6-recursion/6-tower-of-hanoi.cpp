#include <iostream>
using namespace std;

//TC O(2^N)
//SC O(N)
void toh(int n, char src, char aux, char des){
    if(n == 1){
        cout << "Move disk " << n << " from " << src << " to " << des << endl;
        return; 
    }
    toh(n-1, src, des, aux);
    cout << "Move disk " << n << " from " << src << " to " << des << endl;
    toh(n-1, aux, src, des);
}

int main(){
    int n = 4;
    toh(n, 'A', 'B', 'C');
    return 0;
}