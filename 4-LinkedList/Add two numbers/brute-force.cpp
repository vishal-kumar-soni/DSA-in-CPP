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


Node* addTwoNum(Node* head1, Node* head2){
    Node* curr1 = head1->next;
    Node* curr2 = head2->next;
    long int num1 = head1->data;
    long int num2 = head2->data;


    while(curr1 && curr2){ //TC=O(n)
        num1 = num1*10 + curr1->data;
        num2 = num2*10 + curr2->data;
        curr1 = curr1->next;
        curr2 = curr2->next;
    }
    while(curr1){
        num1 = num1*10 + curr1->data;
        curr1 = curr1->next;
    }
    while(curr2){
        num2 = num2*10 + curr2->data;
        curr2 = curr2->next;
    }
    
    cout<<num1<<" "<<num2<<" "<<endl;
    string total = to_string(num1+num2); // SC=O(n)
    Node* dummy = new Node(-1);
    curr1 = dummy;
    for(int i=0;i<total.size();i++){ //TC=O(n)
        Node* newNode = new Node(total[i] - '0'); //SC=O(n)
        curr1->next = newNode;
        curr1 = curr1->next;
    }
    return dummy->next;
}

int main(){

    Node *head1 = new Node(1);
    Node *n1 = new Node(2);
    Node *n2 = new Node(5);

    head1->next = n1;
    n1->next = n2;

    Node *head2 = new Node(1);
    Node *m1 = new Node(1);
    Node *m2 = new Node(3);

    head2->next = m1;
    m1->next = m2;

    Node* curr = addTwoNum(head1, head2);

    while(curr != NULL){
        cout<<curr->data<<" -> ";
        curr = curr->next;
    }
    cout<<"NULL";
    
    return 0;
}

// TC=O(2n)
// SC=O(2n)