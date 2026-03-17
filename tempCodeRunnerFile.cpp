#include<iostream>
 using namespace std;

    struct Node{
    int data;
    Node *next;

    Node(int val) {
        data = val;
        next = NULL;
    }

 };
 void loop(Node *s){
    Node *slow=s,*fast=s;
    while(slow!=NULL && fast!=NULL&& fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    
    if(slow==fast){
        int count=0;
        Node *temp=slow->next;
        while(temp!=slow){
            count++;
            temp=temp->next;
        }
        cout<<count<<endl;
    }
    else{
        cout<<0<<endl;
    }

 }

 int main() {
       	
  struct	Node* head = new Node(25);
    head->next = new Node(14);
    head->next->next = new Node(19);
    head->next->next->next = new Node(33);
    head->next->next->next->next = new Node(10);
  	
    head->next->next->next->next->next = head->next->next;
    loop(head);
}