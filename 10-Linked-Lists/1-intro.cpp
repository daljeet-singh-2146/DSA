#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

int main(){
/*
    Node x = Node(2); // creates object --> x.data, x.next
    Node* y = new Node(3); // creates pointer --> y->data

    cout << y << endl;
*/ 

    //Array to Linked list
    int arr[5] = {3, 5, 2, 8, 6};
    
    Node* head = new Node(arr[0]);
    Node* temp = head;

    for(int i = 1; i < 5; i++){
        temp->next = new Node(arr[i]); 
        temp = temp->next;
    }

    Node* temp2 = head;
    while(temp != nullptr){
        cout << temp2->data << endl;
        temp2 = temp2->next;
    }

    return 0;
} 