#include <iostream>
using namespace std;

class St{
    //properties
    public:
        int top;
        int size;
        int *arr;

    //behaviour
    St(int s){
        size = s;
        top = -1;
        arr = new int[size];
    }
    void push(int elm){
        if(top < size){
            arr[++top] = elm;
        }else{
            cout << "Stack Overflow" << endl;
        }
    }

    int pop(){
        if(top >= 0){
            return arr[top--];
        }else{
            cout << "Stack Underflow" << endl;
            return -1;
        }
    }

    int peek(){
        if(top >= 0){
            return arr[top];
        }else{
            return -1;
        }
    }

    bool isEmpty(){
        if(top == -1) return 1;
        return 0;
    }

    int st_size(){
        return top+1;
    }
};

//Two Stacks in one array
class Stack{
    //properties
    int top1;
    int top2;
    int size;
    int *arr;

public:
    //behaviour
    Stack(int s){
        size = s;
        top1 = -1;
        top2 = s;
        arr = new int[size];
    }

    void push1(int elm){
        if(top1 < top2 && top1 < size){
            arr[++top1] = elm;
        }else{
            cout << "Stack overflow" << endl;
        }
    }

    void push2(int elm){
        if(top2 > top1 && top2 >= 0){
            arr[--top2] = elm;
        }else{
            cout << "Stack overflow" << endl;
        }
    }

    int pop1(){
        if(top1 >= 0){
            return arr[top1--];
        }else{
            return -1;
        }
    }

    int pop2(){
        if(top2 < size){
            return arr[top2++];
        }else{
            return -1;
        }
    }
};


int main(){
    St st(5);

    st.push(3);
    st.push(4);
    st.push(7);
    st.push(9);

    cout << st.peek() << endl;

    st.pop();

    cout << st.peek() << endl;
    cout << "Is Empty: " << st.isEmpty() << endl;
    cout << "Stack size: " << st.st_size() << endl;

    return 0;
}