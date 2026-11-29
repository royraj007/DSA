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
    else root=new Node(val);
    queue<Node*>q;
   if(root!=NULL) q.push(root);
    while(!q.empty()){
        Node* p=q.front();
        q.pop();
        int r,l;
        cin>>r>>l;
        Node* myl;
        Node* myr;
        if(r==-1) myr=NULL;
        else myr=new Node(r);
        if(l==-1) myl=NULL;
        else myl=new Node(l);
        p->left=myl;
        p->right=myr;
        if(myr!=NULL) q.push(myr);
        if(myl!=NULL) q.push(myl);

    }
    return root;

}
int max_hight(Node* root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
    return 1;
    }
    int l=max_hight(root->left);
    int r=max_hight(root->right);
   
        return max(l,r)+1;

}


int main()
{
    Node* root= input_tree();
    
    cout<< max_hight(root);
   
    
    return 0;
}
