// Leetcode 43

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

Node* PartitionList(Node* head , int x){
    Node* curr = head;
    Node* larger = NULL;
    Node* smaller = NULL;
    while(curr){ // TC=O(n)
        if(curr->data < x){
            smaller = curr;
            break;
        }
        curr = curr->next;
    }
    if(smaller == NULL) return head;

    curr = head;
    while(curr){ //TC=O(n)
        if(curr->data >= x){
            larger = curr;
            break;
        }
        curr = curr->next;
    }
    if(larger == NULL) return head;

    Node* small = smaller;
    Node* large = larger;

    curr = head;
    while(curr){ //TC=O(n)
        if(curr->data < x && curr != smaller){
            small->next = curr;
            small = small->next;
        }else if(curr->data >= x && curr != larger){
            large->next = curr;
            large = large->next;
        }
        curr = curr->next;
    }

    large->next = NULL;
    small->next = larger;

    return smaller;
}

int main(){

    Node *head = new Node(60);
    Node *n1 = new Node(50);
    Node *n2 = new Node(40);
    Node *n3 = new Node(30);
    Node *n4 = new Node(20);
    Node *n5 = new Node(10);


    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;


    Node* curr = PartitionList(head, 30);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(n)
// SC=O(1)