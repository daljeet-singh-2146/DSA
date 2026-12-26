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

void printLL(Node* head){
    Node* temp = head;

    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

Node* sort012(Node* head){
    if(head == nullptr) return nullptr;

    Node* temp = head;
    Node* zeroHead = new Node(-1);
    Node* onesHead = new Node(-1);
    Node* twosHead = new Node(-1);
    Node* zero = zeroHead;
    Node* ones = onesHead;
    Node* twos = twosHead;

    while(temp != nullptr){
        if(temp->data == 0){
            zero->next = temp;
            zero = zero->next;
        }else if(temp->data == 1){
            ones->next = temp;
            ones = ones->next;
        }else{
            twos->next = temp;
            twos = twos->next;
        }
        temp = temp->next;
    }

    if(onesHead->next){
        zero->next = onesHead->next;
        ones->next = twosHead->next;
    } else zero->next = twosHead->next;
    
    twos->next = nullptr;

    return zeroHead->next;
}

Node* deleteNthNodefromEnd(Node* head, int n){
    //Given node will never be head
    int cnt = 0;
    Node* slow = head;
    Node* fast = head;

    while(cnt != n){
        fast = fast->next;
        cnt++;
    }

    if(fast == nullptr) return head->next;

    while(fast->next != nullptr){
        slow = slow->next;
        fast = fast->next;
    }

    Node* temp = slow->next;
    slow->next = slow->next->next;
    delete temp;

    return head;
}

//iterative
Node* reverseLL(Node* head){
    if(head == nullptr || head->next == nullptr) return head;

    Node* prev = nullptr;
    Node* cur = head;

    while(cur != nullptr){
        Node* front = cur->next;
        cur->next = prev;
        prev = cur;
        cur = front;
    }

    return prev;
}

//recursive
Node* reverseLL2(Node* cur, Node* prev){
    if(cur == nullptr) return prev;

    Node* next = cur->next;
    cur->next = prev;

    return reverseLL2(next, cur);
}

//striver recursive
Node* reverse(Node* head){
    if(head == nullptr || head->next == nullptr) return head;

    Node* newHead = reverse(head->next);
    head->next->next = head;
    head->next = nullptr;

    return newHead;
}

bool isPalindrome(Node* head){
    Node* slow = head;
    Node* fast = head;
    Node* newHead = nullptr;
    
    while(fast && fast->next){
        slow = slow->next;
        fast = fast->next->next;
    }

    if(fast) newHead = reverse(slow->next);
    else newHead = reverse(slow);

    Node* temp1 = head;
    Node* temp2 = newHead;

    while(temp2){
        if(temp1->data != temp2->data) return false;
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    return true;
}

int add1(Node* head){
    if(head == nullptr) return 1;
    int num = head->data + add1(head->next);
    head->data = num%10;
    return num/10;
}

Node* intersectionYLL(Node* head1, Node* head2){
    Node* temp1 = head1;
    Node* temp2 = head2;
    int cnt1 = 0, cnt2 = 0, x = 0;

    while(temp1 || temp2){
        if(temp1){
            cnt1++;
            temp1 = temp1->next;
        }
        if(temp2){
            cnt2++;
            temp2 = temp2->next;
        }
    }

    temp1 = cnt1 >= cnt2 ? head1 : head2;
    temp2 = cnt1 < cnt2 ? head1 : head2;

    while(x != abs(cnt1 - cnt2)){
        temp1 = temp1->next;
        x++;
    }

    while(temp1 && temp2){
        if(temp1 == temp2) return temp1;
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    return nullptr;
}

int main(){
    // 1 -> 0 -> 1 -> 2 -> 0 -> 2 -> 1
    int arr[7] = {1, 0, 1, 2, 0, 2, 1}; 
    Node* head = new Node(1);
    Node* mover = head;
    for(int i = 1; i < 7; i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    if(add1(head)){
        Node* temp = new Node(1);
        temp->next = head;
        head = temp;
    }

    printLL(head);

    /*Node* head1 = new Node(3);
    head1->next = new Node(1);
    head1->next->next = new Node(4);
    head1->next->next->next = new Node(6);

    Node* head2 = new Node(1);
    head2->next = new Node(2);
    head2->next->next = new Node(4);
    head2->next->next->next = new Node(5);

    if(intersectionYLL(head1, head2)) cout << intersectionYLL(head1, head2)->data << endl;
    else cout << "Null" << endl;*/
}