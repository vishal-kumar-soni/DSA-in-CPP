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

Node* kThNode(Node* head, int k) {
    int idx = 1;
    Node* ptr  = head;
    while (ptr && idx < k) { //TC=O(k)
        ptr = ptr->next;
        idx++;
    }
    return ptr;
}

Node* reverseList(Node* head) {
    Node* prevNode = NULL;
    Node* currNode = head;

    while (currNode) {
        Node* nextNode = currNode->next;
        currNode->next = prevNode;

        //update
        prevNode = currNode;
        currNode = nextNode;
    }
    return prevNode;
}


Node* Rotate(Node* head, int k){

    Node* ptr = head;
    int n = 0;
    while (ptr) { //TC=O(n)
        n++;
        ptr = ptr->next;
    }
    if (n == 0) return NULL;
    if (k == n || k % n == 0) return head;
    else if (k > n) k = n - (k % n);
    else if (n > k) k = n - k;


    Node* curr = head;
    Node* lastNode = reverseList(head); //TC=O(n)
    curr = lastNode;

    Node* thekThNode = kThNode(curr, k); //TC=O(k)
    Node* nextNode = thekThNode->next;
    thekThNode->next = NULL;

    Node* newhead = reverseList(curr); //TC=O(k)
    head = newhead;

    Node* finalNode = reverseList(nextNode); //TC=O(n-k)
    curr->next = finalNode;

    return head;

    // let c = head;
    // while (c) {
    //     console.log(c.data)
    //     c = c.next
    // }
}

int main(){

    Node *head = new Node(10);
    Node *n1 = new Node(20);
    Node *n2 = new Node(30);
    Node *n3 = new Node(40);
    Node *n4 = new Node(50);
    Node *tail = new Node(60);

    head->next = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = tail;

    Node* curr = Rotate(head, 4);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}