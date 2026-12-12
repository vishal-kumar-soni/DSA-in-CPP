#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

Node* Rotate(Node* head, int k){

    if (!head) return NULL;
    if (!head->next) return head;

    Node* ptr = head;
    Node* lastNode = head;
    int idx = 0;
    while(ptr){ // TC = O(n)
        if(!ptr->next){
           lastNode = ptr;
        }
        ptr = ptr->next;
        idx++;
    }
    
    if(idx == 0) return NULL;
    if (k == idx || k % idx == 0) return head;
    if(k>idx) k = (k % idx);

    int l = 1;
    Node* curr = head;
    while(l<k){ //TC=O(k)
       curr = curr->next;
       l++;
    }

    Node* KthNode = curr;
    curr = curr->next;
    KthNode->next = NULL;
    lastNode->next = head;
    head = curr;

    return head;
}

int main(){

    Node *head = new Node(10);
    Node *n1 = new Node(20);
    Node *n2 = new Node(30);
    Node *n3 = new Node(40);
    Node *n4 = new Node(50);
    Node *tail = new Node(60);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = tail;

    Node* curr = Rotate(head, 4);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC = O(n + k)
// SC = O(1)