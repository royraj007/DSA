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
void insert_any_position(Node* &head,int indx,int v)  //using dereference
{
    Node* newnode=new Node(v);
    Node* temp=head;
    for(int i=1;i<2;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
   
   
}
void print_list(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}



int main()
{
    Node* head=new Node(10);
    Node* a=new Node(20);
    Node* b=new Node(30);

    head->next=a;
    a->next=b;
    insert_any_position(head,2,100);
    

    print_list(head);

    
    return 0;
}