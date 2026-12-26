#include <iostream>
#include <cstring>
using namespace std;

//We can perform same operations on a string as the char array (ex: indexing)
//string is an internally stored cstring which is stored as char array in memory
//s.length() --> returns length of string
//s.push_back('d') --> adds 'd' at the end of the string
//s.pop_back() --> removes char from the end of the string

//length of string
int length(char name[]){
    int count = 0;
    for(int i = 0; name[i] != '\0'; i++){
        count++;
    }
    return count;
}

//Reverse char array
void reverse(char name[]){
    int n = length(name);
    for(int i = 0; i < n/2; i++){
        swap(name[i], name[n-i-1]);
    }
}

//Convert upper case char to lower case and skip all special chars
char lowerCase(char a){
    if(a >= 'a' && a <= 'z' || a >= '0' && a <= '9'){
        return a;
    }else if(a >= 'A' && a <= 'Z'){
        return a-'A'+'a';
    }else{
        return '\0';
    }
}

//Checking whether a string is a palindrome or not;
bool checkPalindrome(string s)
{
    int st = 0;
    int e = s.length()-1;
    while(st < e){
        if(lowerCase(s[st]) == '\0'){
            st++;
        }else if(lowerCase(s[e]) == '\0'){
            e--;
        }else if(lowerCase(s[st]) != lowerCase(s[e])){
            return false;
        }else{
            st++;
            e--;
        }
    }
    return true;
}

int main() {
    /*
    //char array -> string
    char arr[10];
    cin >> arr;
    cout << arr << endl;

    //arr[3] = '\0'; stops after first null char

    cout << "String length: " << length(arr) << endl;
    */

    /*char name[20];
    cout << "Enter name: ";
    cin >> name;
    reverse(name);
    cout << name << endl;*/

    string s = "a@sd$f2\\3432f#dsa";
    cout << checkPalindrome(s) << endl;
    
}