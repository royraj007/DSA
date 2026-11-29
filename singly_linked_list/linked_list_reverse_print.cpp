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
void reverse_print_list(Node* temp){
  
    if(temp==NULL){
        return;
    }
   reverse_print_list(temp->next);
        cout<<temp->val<<endl;
        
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
    reverse_print_list(head);
    return 0;
}