// Leetcode 83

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


Node* deleteNode(Node* head){
    Node* curr = head;
    Node* prev = head;

    while(curr){ // TC=O(n)
        while(curr->next && curr->next->data == curr->data){
            curr = curr->next;
        }
        prev->next  = curr->next;
        prev = prev->next;
        curr = curr->next;
    }
    return head;
}

int main(){

    Node *head = new Node(10);
    Node *n1 = new Node(10);
    Node *n2 = new Node(10);
    Node *n3 = new Node(10);
    Node *n4 = new Node(10);
    Node *n5 = new Node(60);
    Node *n6 = new Node(70);
    Node *n7 = new Node(80);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = n7;

    Node* res = deleteNode(head);

    Node *curr = res;
    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(n)
// SC=O(1)