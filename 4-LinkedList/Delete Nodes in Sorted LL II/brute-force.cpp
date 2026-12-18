// Leetcode 82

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
    map<int, int> map; //SC=O(n)

    while(curr){ // TC=O(n)
        map[curr->data]++;
        curr=curr->next;
    }

    Node* temp = new Node(-1);
    curr = temp;
    for(auto it:map){ // TC=O(n)
        if(it.second==1){
            Node* n1 = new Node(it.first); //SC=O(n)
            curr->next = n1;
            curr=curr->next;
        }
    }
    return temp->next;
}

int main(){

    Node *head = new Node(10);
    Node *n1 = new Node(10);
    Node *n2 = new Node(20);
    Node *n3 = new Node(30);
    Node *n4 = new Node(40);
    Node *n5 = new Node(40);
    Node *n6 = new Node(70);
    Node *n7 = new Node(80);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = n7;

    Node* curr = deleteNode(head);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(2n)
// SC=O(2n)