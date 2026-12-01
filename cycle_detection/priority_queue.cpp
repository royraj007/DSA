#include <bits/stdc++.h>
using namespace std;
int main()
{
    priority_queue<int>pq;
     pq.push(10);
     pq.push(5);
     pq.push(30);
     cout<<pq.top()<<endl;
     pq.push(100);
     cout<<pq.top()<<endl;
     
     pq.pop();//100
     pq.pop();//30
     
//minimum_proirity
     priority_queue<int,vector<int>,greater<int>>p;
     p.push(30);
     p.push(10);
     p.push(50);
     cout<<p.top()<<endl;





    return 0;
}