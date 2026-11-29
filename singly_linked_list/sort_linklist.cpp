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
void insert_tail(Node* &head_1,Node* &tail_1,int v)  //using dereference
{
    Node* newnode1=new Node(v);
    if(head_1==NULL){
        head_1=newnode;
        tail_1=newnode;
        return;
    }
    tail_1->next=newnode1;
    tail=newnode;
    
}
void print_list(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}
void sort_list(Node* head){
    for(Node* i=head;i->next!=NULL;i=i->next){
        for(Node* j=i->next;j!=NULL;j=j->next){
            if(i->val>j->val){
                swap(i->val,j->val);
            }
        }
    }

}
int main()
{
    Node* head_1=NULL;
    Node* tail_1=NULL;
    int val_1;
    
    while(1)
    {
        cin>>val_1;
        if(val_1==-1){
            break;
        }
        insert_tail(head_1,tail_1,val_1);

    }
    
    print_list(head_1);   
    return 0;
}