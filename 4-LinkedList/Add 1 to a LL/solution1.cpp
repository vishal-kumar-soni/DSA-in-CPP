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
    Node* curr = reverse(head); //TC=O(n)
    head = curr;
    if(curr->data != 9){
        curr->data = curr->data + 1;
        Node* res = reverse(curr);
        return res;
    }else{
        Node* last = NULL;
        Node* newNode = new Node(-1);
        while(curr && curr->data == 9){ //TC=O(n)
            if(!curr->next){
                last = curr;
                newNode->data = 1;
            }
            curr->data = 0;
            curr=curr->next;
        }
        if(!curr && newNode->data == 1){
            last->next = newNode;
        }else{
            curr->data = curr->data + 1;
        }
    }
    Node* res = reverse(head ); //TC=O(n)
    return res;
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