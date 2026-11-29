#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node  *prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};

void deletHead(Node* &head,Node* &tail){
    Node *deletnode=head;
    head=head->next;
    delete deletnode;
    if(head==NULL){
        tail=NULL;
        return;
    }
      head->prev=NULL;

}
void print_forward(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;

}
void print_backward(Node* tail){
    Node* temp=tail;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->prev;
    }
    cout<<endl;

}
 
int main()
{
    Node* head=new Node(10);
    Node* a=new Node(20);
    Node* tail=new Node(30);

    head->next=a;
    a->prev=head;
    a->next=tail;
    tail->prev=a;
    print_forward(head);
    print_backward(tail);

    deletHead(head,tail);
   
   
    print_forward(head);
    
    
    return 0;
}