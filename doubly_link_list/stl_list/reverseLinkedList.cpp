#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void insert_tail(Node* &head,Node* &tail,int v)  //using dereference
{
    Node* newnode=new Node(v);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    tail=newnode;
    
}
void reverse_linked_list(Node* &head,Node* &tail,Node* temp){
  
    if(temp->next==NULL){
        head=temp;
        return;
    }
   reverse_linked_list(head,tail,temp->next);
   temp->next->next=temp;
   temp->next=NULL;
   tail=temp;     
    }
int main()
{
    Node* head=NULL;
    Node* tail=NULL;

    int val;
    while(1)
    {
        cin>>val;
        if(val==-1){
            break;
        }
        insert_tail(head,tail,val);

    }
    reverse_linked_list(head,tail,head);
    
    return 0;
}