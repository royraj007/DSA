#include <bits/stdc++.h>
using namespace std;
int par[1005];
int sz[1005];
int find(int node)
{
   if(par[node]==-1)return node;
  
   int leader=find(par[node]);
   par[node]=leader;
   return leader;
}
void dsu_union(int a,int b)
{
    int leader_a=find(a);
    int leader_b=find(b);
    if(sz[leader_a]>=sz[leader_b])
    {
        par[leader_b]=leader_a;
        sz[leader_a]+=sz[leader_b];
    }
    else
    {
        par[leader_a]=leader_b;
        sz[leader_b]+=sz[leader_a];
    }
}
int main()

    
{
  
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        par[i]=-1;
        sz[i]=1;
    }   
    vector<pair<int,int>>rmv;
    vector<pair<int,int>>road;
   
   
    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;
       int  leader_a=find(a);
        int leader_b=find(b);
        if(leader_a==leader_b)
        {
            rmv.push_back({a,b});
           
           
        }
        else
        {
            dsu_union(a,b);
        }

    }
    for(int i=2;i<=n;i++){
        int leader_a=find(1);
        int leader_b=find(i);
        if(leader_a!=leader_b)
        {
            road.push_back({1,i});
            dsu_union(1,i);
        }
    }
    cout<<rmv.size()<<endl;
    for(int i=0;i<rmv.size();i++){
        
        cout<<rmv[i].first<<" "<<rmv[i].second<<" "<<road[i].first<<" "<<road[i].second<<endl;
    }

   
    return 0;
}