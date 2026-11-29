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

void deletAnypos(Node* head,int idex){
    
    Node *temp=head;
    for(int i=1;i<idex;i++){
        temp=temp->next;
    }

    Node* deletenode=temp->next;
    temp->next=temp->next->next;
    delete deletenode;
    if(temp->next==NULL){
        return;
    }
    temp->next->prev=temp;
    
    
      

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

    deletAnypos(head,2);
   
   
    print_forward(head);
    
    
    return 0;
}