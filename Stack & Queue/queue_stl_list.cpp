#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};

class myqueue
{
public:
   
list<int>l;

    void push(int val)
    {
       l.push_back(val);

    }
    void pop()
    {
        l.pop_front();
        

    }
    int front(){
        return  l.front();
    }
    int back(){
        return l.back();
    }
    
    int size()
    {
        return l.size();
    }
    bool empty(){
      l.empty();
    }

};
int main()
{
   myqueue st;
   int n;
   cin>>n;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    st.push(x);
   }

   while(st.empty()==false)
   {
    cout<<st.front()<<endl;
    st.pop();
   }
    

    return 0;
}