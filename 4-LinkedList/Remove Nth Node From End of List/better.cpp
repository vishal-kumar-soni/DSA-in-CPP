// Leetcode 19

#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

Node* removeNthFromEnd(Node* head, int k){
    
    Node* curr = head;
    int len = 0;
    while(curr){ // TC=O(n)
        curr = curr->next;
        len++;
    }

    if(len == k ) return head->next;
    int diff = len - k;

    int idx = 1;
    curr = head;
    while(curr && idx<diff){ // TC = O(k)
       curr = curr->next;
       idx++;
    }

    curr->next = curr->next->next;
    return head;
}

int main(){
    Node* head = new Node(10);
    Node* n1 = new Node(20);
    Node* n2 = new Node(30);
    Node* n3 = new Node(40);
    Node* n4 = new Node(50);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = NULL;

    Node* curr = removeNthFromEnd(head, 2);
    while(curr){
        cout<<curr->data<<" -> ";
        curr=curr->next;
    }
    cout<<"NULL";
    return 0;
}

// TC=O(n + k)
// SC=O(1)