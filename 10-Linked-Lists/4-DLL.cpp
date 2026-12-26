#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

void printDLL(Node* head){
    if(head == nullptr) return;

    Node* temp = head;

    cout << "NULL <-> ";
    while(temp != nullptr){
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL";
}

Node* deleteHead(Node* head){
    if(head == nullptr || head->next == nullptr) return nullptr;

    Node* temp = head;
    head = head->next;
    head->prev = nullptr;

    delete temp;

    return head;
}

Node* deleteTail(Node* head){
    if(head == nullptr || head->next == nullptr) return nullptr;

    Node* temp = head;

    while(temp->next != nullptr){
        temp = temp->next;
    }

    temp->prev->next = nullptr;
    delete temp;

    return head;
}

Node* deleteAtk(Node* head, int k){
    if(head == nullptr || head->next == nullptr) return nullptr;

    Node* temp = head;

    if(k == 1){
        head = head->next;
        head->prev = nullptr;
        delete temp;
        return head;
    }

    while(temp->next != nullptr){
        if(k == 1){
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            delete temp;
            break;
        }
        temp = temp->next;
        k--;
    }

    if(k == 1 && temp->next == nullptr){
        temp->prev->next = nullptr;
        delete temp;
    }

    return head;
}

int main(){
    int arr[4] = {2, 3, 4, 5};
    
    Node* head = new Node(arr[0]);
    Node* temp = head;

    for(int i = 1; i < 4; i++){
        Node* x = new Node(arr[i]);
        temp->next = x;
        x->prev = temp;
        temp = temp->next;
    }

    printDLL(head);
}