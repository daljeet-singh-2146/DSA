#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

Node* insertAtHead(Node* head, int val){
    Node* temp = new Node(val);
    temp->next = head;
    head = temp;
    return head;
}

Node* insertAtEnd(Node* head, int val){
    if(head == nullptr) return new Node(val);
    Node* temp = head;

    while(temp->next != nullptr){
        temp = temp->next;
    }

    temp->next = new Node(val);

    return head;
}

Node* insertAtPosition(Node* head, int val, int k){
    Node* temp1 = head;
    Node* temp2 = head;
    Node* temp3 = new Node(val);
    int cnt = 1;

    while(temp1->next != nullptr && cnt < k-1){
        temp1 = temp1->next;
        temp2 = temp2->next;
        cnt++;
    }

    temp2 = temp2->next;
    temp1->next = temp3;
    temp3->next = temp2;

    return head;
}

int main(){
    Node* head = new Node(2);
    head->next = new Node(3);
    head->next->next = new Node(4);
    head->next->next->next = new Node(5);

    //Linked List ==> 2 -> 3 -> 4 -> 5;

    Node* head2 = insertAtPosition(head, 6, 2);

    Node* temp = head2;
    while(temp != nullptr){
        cout << temp->data << endl;
        temp = temp->next;
    }
}