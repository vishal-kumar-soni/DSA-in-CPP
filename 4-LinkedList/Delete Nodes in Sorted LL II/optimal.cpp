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
    Node* temp = new Node(-1);
    temp->next = head;
    Node* curr = head;
    head = temp;
    Node* prev = temp;

    while(curr){ // TC=O(n)
        if(!curr->next){
            if(curr->data != prev->data){
                temp->next = curr;
            }else{
                if(prev->data==head->data) {
                    return curr;
                }
                temp->next = NULL;
            }
            curr = curr->next;
        }else{
            Node* nextNode = curr->next;
            cout<<temp->data<<" "<<curr->data<<endl;
            if(prev->data == curr->data || nextNode->data == curr->data){}
            else{
                temp->next = curr;
                temp = curr;
            }
            prev = curr;
            curr = nextNode;
        }
    }
    return head->next;
}

int main(){

    Node *head = new Node(10);
    Node *n1 = new Node(10);
    Node *n2 = new Node(30);
    Node *n3 = new Node(30);
    Node *n4 = new Node(40);
    Node *n5 = new Node(40);
    Node *n6 = new Node(50);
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

// TC=O(n)
// SC=O(1)