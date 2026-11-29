#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l={10,12,230};
    list<int>l2;
    l2=l;
    l2.push_back(40);
    l2.push_front(100);
    for(int v:l2){
        cout<<v<<" ";
    }

    cout<<endl;
   // l2.pop_front();
   // l2.pop_back();
    //cout<<*next(l2.begin(),2)<<endl;
    //l2.insert(next(l2.begin(),2),100);
    //l2.erase(next(l2.begin(),3));
   
    //l2.erase(next(l2.begin(),1),next(l2.begin(),3));
   //replace(l2.begin(),l2.end(),12,200);
   auto it=find(l.begin(),l.end(),20);
   if(it==l.end()){
    cout<<"not found"<<endl;
   }
   else{
    cout<<"found";
   }
    for(int v:l2){
        cout<<v<<" ";
    } 


    
    return 0;
}