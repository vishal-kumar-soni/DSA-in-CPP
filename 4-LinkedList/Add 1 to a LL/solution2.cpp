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

Node* addOne(Node* head){
    head = reverse(head); //TC=O(n)
    Node* curr = head;
    int carry = 1;

    while(curr){ //Tc=O(n)
        int total = curr->data + carry;
        if(total>9){
            carry = 1;
            curr->data = 0;
        }else{
            carry = 0;
            curr->data = total;
        }
        curr = curr->next;
    }
    if(carry>0){
        Node* newNode = new Node(1);
        head = reverse(head);
        newNode->next = head ;
        return newNode;
    }

    return reverse(head); //TC=O(n)
}

int main(){

    Node *head = new Node(9);
    Node *n1 = new Node(9);
    Node *n2 = new Node(9);

    head->next = n1;
    n1->next = n2;

    Node* curr = addOne(head);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(3n)
// SC=O(1)