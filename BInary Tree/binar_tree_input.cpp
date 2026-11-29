#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
Node* input_tree(){
    int val;
    cin>>val;
    Node* root;
    if(val==-1) root=NULL;
    else root =new Node(val);
    
    queue<Node*>q;
    if(root!=NULL)  q.push(root);
   
    while(!q.empty()){
        //1.ber kore ana
        Node* f=q.front();
        q.pop();
        //oi node niya kkaj
        int l,r;
        cin>>l>>r;
        Node* mleft;
        Node* mright;
        if(l==-1) mleft=NULL;
        else mleft=new Node(l);
        if(r==-1) mright=NULL;
        else mright=new Node(r);
        f->left=mleft;
        f->right=mright; 

        //child push kora
        if(f->left!=NULL) q.push(f->left);
        if(f->right!=NULL) q.push(f->right);
       
    }
     return root;

}
void level_order(Node* root){
    if(root==NULL) {
        cout<<"no tree"<<endl;
        return ;
    }
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        //root ber kora 
        Node* front =q.front();
        q.pop();
        //oi node niye kaj
        cout<<front->val<<" ";
        //child push kora
        if(front->left!=NULL)
            q.push(front->left);
        if(front->right!=NULL)    
            q.push(front->right);
    }
}
int main()
{
    Node* root= input_tree();
    level_order(root);
   
    
    return 0;
}
