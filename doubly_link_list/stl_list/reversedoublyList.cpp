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
void insert_tail(Node* &tail,Node* &head,int val){
    Node* newnode=new Node(val);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->prev=tail;
    tail->next=newnode;
    tail=newnode;
      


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
void reverseDoubly(Node* head,Node* tail){
    for(Node* i=head, *j=tail ;i!=j && i->prev !=j;i=i->next,j=j->prev){
        swap(i->val,j->val);
    }

}
 
int main()
{
    Node* head=NULL;

   
    Node* tail=NULL;

   int val;
   while(1){
    cin>>val;
    if(val==-1){
        break;
    }
    insert_tail(tail,head,val);
   }
  
    print_forward(head);
    reverseDoubly(head,tail);
   print_forward(head);
    
    return 0;
}