// Leetcode - 92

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

Node* reverse(Node* head){
    Node* curr = head;
    Node* prev = NULL;

    while(curr){
        Node* nextNode = curr->next;
        curr->next = prev;

        prev = curr;
        curr = nextNode;
    }
    return prev;
}

Node* reverseLL(Node* head, int left, int right){
    Node* dummy = new Node(-1);
    dummy->next = head;
    Node* curr = dummy;
    int idx = 0;
 
    Node* first;
    Node* last;
    Node* start;
    Node* end;
    while(curr){ // TC=O(n)
        if(idx == left - 1){
            start = curr;
            first = curr->next;
            start->next = NULL;
            curr = first;
            idx++;
            
            
            while(idx <= right - 1){
                cout<<idx<<" "<<curr->data<<endl;
                curr = curr->next;
                idx++;
            }
            last = curr;
            end = curr->next;
            last->next = NULL;
            curr = end;
        }
        if(curr) curr = curr->next;
        idx++;
    }

    last = reverse(first);
    start->next = last;
    first->next = end;

    return dummy->next;
}

int main(){

    Node *head = new Node(1);
    Node *n1 = new Node(2);
    Node *n2 = new Node(3);
    Node *n3 = new Node(4);
    Node *n4 = new Node(5);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    Node* curr = reverseLL(head, 2, 5);

    while(curr){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(n)
// SC=O(n)