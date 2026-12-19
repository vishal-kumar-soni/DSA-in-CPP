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

Node* addTwoNum(Node* head1, Node* head2){
    head1 = reverse(head1); // TC=O(m)
    head2 = reverse(head2); //TC=O(n)

    Node* curr1 = head1;
    Node* curr2 = head2;
    int carry = 0;
    
    Node* dummy = new Node(-1);
    Node* curr = dummy;
    while(curr1 && curr2){ //TC=O(max(m, n))
        int total = curr1->data + curr2->data +carry;
        carry = floor(total / 10);
        Node* newNode = new Node(total%10); //SC = O(max(m, n))
        curr->next = newNode;
        
        curr = curr->next;
        curr1 = curr1->next;
        curr2 = curr2->next;
    }

    while(curr1){
        int total = curr1->data +carry;
        carry = floor(total / 10);
        Node* newNode = new Node(total%10);
        curr->next = newNode;

        curr = curr->next;
        curr1 = curr1->next;
    }
    while(curr2){
        int total = curr2->data +carry;
        carry = floor(total / 10);
        Node* newNode = new Node(total%10);
        curr->next = newNode;
        
        curr = curr->next;
        curr2 = curr2->next;
    }
    if(carry>0){
        Node* newNode = new Node(carry);
        curr->next = newNode;
    }
    
    head1 = reverse(dummy->next);
    curr  = head1;
    while(curr){ //TC=O(max(m, n))
        if(curr->data > 0){
            return curr;
        }
        curr = curr->next;
    }
    return Node* ans = new Node(0);

}

int main(){

    Node *head1 = new Node(9);
    Node *n1 = new Node(9);
    Node *n2 = new Node(9);

    head1->next = n1;
    n1->next = n2;

    Node *head2 = new Node(9);
    // Node *m1 = new Node(9);
    // Node *m2 = new Node(8);

    // head2->next = m1;
    // m1->next = m2;

    Node* curr = addTwoNum(head1, head2);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(max(m, n))
// SC=O(max(m, n))