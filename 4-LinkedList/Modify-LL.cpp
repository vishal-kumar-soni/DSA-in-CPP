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

pair<Node*, int> reverse(Node* head){
    Node* curr = head;
    Node* prev = NULL;
    int length = 0;
    while(curr){
        Node* nextNode = curr->next;
        curr->next = prev;

        prev = curr;
        curr = nextNode;
        length++;
    }
    return {prev, length};
}

Node* modifyTheList(Node* head){

    Node* newHead = NULL;
    Node* tail = NULL;

    Node* curr = head;

    // Copy original linked list
    while (curr) {
        Node* newNode = new Node(curr->data);

        if (newHead == NULL) {
            newHead = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }

        curr = curr->next;
    }

    auto result = reverse(head);
    Node* curr1 = newHead;
    Node* curr2 = result.first; // head of reversed LinkedList
    int length = result.second; // size of LinkedList

    int mid = length/2;
    int idx = 1;
    while(curr1 && curr2){
        if(idx<=mid){
            curr1->data = curr2->data - curr1->data;
        }else{
            curr1->data = curr2->data ;
        }
        curr1 = curr1->next;
        curr2 = curr2->next;
        idx++;
    }

   return newHead;
}

int main(){

    Node *head = new Node(10);
    Node *n1 = new Node(4);
    Node *n2 = new Node(5);
    Node *n3 = new Node(3);
    Node *n4 = new Node(6);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    Node* curr = modifyTheList(head);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}