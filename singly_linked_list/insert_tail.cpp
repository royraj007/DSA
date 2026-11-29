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
void insert_tail(Node* &head,int v)  //using dereference
{
    Node* newnode=new Node(v);
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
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
    // insert_tail(b,100);
    // insert_tail(b,200);
    // insert_tail(b,300);'
    insert_tail(head,100);
    insert_tail(head,200);

  

    print_list(head);

    
    return 0;
}