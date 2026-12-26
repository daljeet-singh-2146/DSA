#include <bits/stdc++.h>
using namespace std;

//Delete middle element from stack
/*int main(){
    stack<int> st;
    st.push(5);
    st.push(6);
    st.push(7);
    st.push(8);
    st.push(9);

    int count = 0;
    stack<int> temp;
    
    while(count < st.size()/2){
        temp.push(st.top());
        st.pop();
    }
    st.pop();

    while(temp.size()){
        st.push(temp.top());
        temp.pop();
    }
}*/

//Insert element at bottom of stack
void insertAtBottom(stack<int>& st, int x){
    //base case
    if(st.empty()){
        st.push(x);
        return;
    }

    int temp = st.top();
    st.pop();
    insertAtBottom(st, x);
    st.push(temp);
}

//Reverse a stack
void reverse(stack<int>& st){
    //base case
    if(!st.size()) return;

    int top = st.top(); st.pop();

    reverse(st);

    insertAtBottom(st, top);
}

//Insert at right place
void insert(stack<int>& st, int x){
    if(st.empty() || x <= st.top()){
        st.push(x);
        return;
    }

    int temp = st.top(); st.pop();
    insert(st, x);
    st.push(temp);
}

//Sort a stack
void sort(stack<int>& st){
    //base case
    if(st.empty()) return;

    int temp = st.top(); st.pop();
    sort(st);
    insert(st, temp);
}

//Redundant brackets
bool redundantBrackets(string s){
    stack<char> st;
    for(char ch: s){
        if(ch == ')'){
            if(st.top() == '(') return 1;
            else{
                bool op = 0;
                while(st.top() != '('){
                    if(st.top() == '+' || st.top() == '-' || st.top() == '*' || st.top() == '/') op = 1;
                    st.pop();
                } 
                if(!op) return 1; st.pop();
            }
        }else{
            st.push(ch);
        }
    }
    return 0;
}

int main(){
    stack<int> st;
    st.push(5);
    st.push(-2);
    st.push(9);
    st.push(-7);
    st.push(3);

    sort(st);
    /*while(st.size()){
        cout << st.top() << endl;
        st.pop();
    }*/

    cout << redundantBrackets("(a+b*(c/d))");
}