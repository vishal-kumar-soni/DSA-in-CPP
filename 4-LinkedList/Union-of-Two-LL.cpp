// Given two singly linked lists, create a new linked list that contains the union of elements present 
// in both lists. Each element should appear only once in the resulting list (no duplicates allowed).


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

Node* makeUnion(Node* head1, Node* head2){
    unordered_map<int, int> map; // SC=O(m+n)
    Node* curr = head1;
    Node* ptr = head1->next;
    map[curr->data] = 1;

    while(ptr){ // TC=O(m)
        if(!map.count(ptr->data)){
            map[ptr->data]++;
            curr->next = ptr;
            curr=ptr;
        }
        ptr = ptr->next;
    }
    ptr = head2;
    while(ptr){ //TC=O(n)
        if(!map.count(ptr->data)){
            map[ptr->data]++;
            curr->next = ptr;
            curr=ptr;
        }
        ptr = ptr->next;
    }
    curr->next = NULL;

    return head1;
}

int main(){

    Node *head1 = new Node(1);
    Node *n1 = new Node(5);
    Node *n2 = new Node(1);
    Node *n3 = new Node(2);
    Node *n4 = new Node(2);
    Node *n5 = new Node(5);


    head1->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;

    Node *head2 = new Node(4);
    Node *m1 = new Node(5);
    Node *m2 = new Node(6);
    Node *m3 = new Node(7);
    Node *m4 = new Node(1);


    head2->next = m1;
    m1->next = m2;
    m2->next = m3;
    n3->next = n4;

    Node* curr = makeUnion(head1, head2);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(m+n)
// TC=O(m+n)