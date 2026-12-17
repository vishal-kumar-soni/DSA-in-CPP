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
    
    Node* fast = head;
    Node* slow = head;

    for(int i=1;i<=k; i++){
        fast = fast->next;
    }

    if(!fast) return head->next;

    while(fast->next){
        fast = fast->next;
        slow = slow->next;
    }

    slow->next = slow->next->next;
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

    Node* curr = removeNthFromEnd(head, 5);
    while(curr){
        cout<<curr->data<<" -> ";
        curr=curr->next;
    }
    cout<<"NULL";
    return 0;
}

// TC=O(n)
// SC=O(1)