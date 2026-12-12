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

Node* insertInMiddle(Node *head, int num){
    Node* newNode = new Node(num);
    Node* fast = head;
    Node* slow = head;
    while(fast->next && fast->next->next){
        fast = fast->next->next;
        slow=slow->next;
    }

    Node* temp = slow->next;
    slow->next = newNode;
    newNode->next = temp;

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
    
    int insertValue = 100;
    Node* curr = insertInMiddle(head, insertValue);

    while(curr){
        cout<<curr->data<<" -> ";
        curr= curr->next;
    }
    cout<<"NULL";

    return 0;
}