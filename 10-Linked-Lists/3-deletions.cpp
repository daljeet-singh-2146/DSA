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

Node* deleteFromStart(Node* head){
    if(head == nullptr) return head;

    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

Node* deleteFromEnd(Node* head){
    if(head == nullptr || head->next == nullptr) return nullptr;
    Node* temp = head;

    while(temp->next->next != nullptr){
        temp = temp->next;
    }

    free(temp->next);
    temp->next = nullptr;
    return head;
}

Node* deleteFromPos(Node* head, int k){
    if(head == nullptr) return nullptr;

    Node* temp = head;

    if(k == 1){
        head = head->next;
        free(temp);
    }

    while(temp->next != nullptr && k != 2){
        temp = temp->next;
        k--;
    }

    if(temp->next != nullptr){
        Node* temp2 = temp->next;
        temp->next = temp->next->next;
        free(temp2);
    }

    return head;
}

int main(){
    Node* head = new Node(2);
    head->next = new Node(3);
    head->next->next = new Node(4);
    head->next->next->next = new Node(5);

    //Linked List ==> 2 -> 3 -> 4 -> 5;

    Node* head2 = deleteFromEnd(head);
    Node* temp = head2;
    while(temp != nullptr){
        cout << temp->data << endl;
        temp = temp->next;
    }
}