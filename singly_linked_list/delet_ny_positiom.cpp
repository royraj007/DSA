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
void print_list(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}
void delet_position(Node* &head,int idex){
    Node *temp=head;
    for(int i=1;i<idex;i++){
        temp=temp->next;
    }
    Node *deletnode =temp->next;
    temp->next=temp->next->next;
    delete deletnode;

   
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
    delet_position(head,1);
    print_list(head);
    
    

    
    return 0;
}