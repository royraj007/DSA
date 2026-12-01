#include <bits/stdc++.h>
using namespace std;
int par[100005];
int sz[100005];
int find(int node)
{
   if(par[node]==-1)return node;
   cout<<node<<endl;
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
    memset(par,-1,sizeof(par));
    memset(sz,1,sizeof(sz));
    dsu_union(1,2);
    dsu_union(2,0);
    dsu_union(3,1);
   
    
    for(int i=0;i<6;i++)
    {
        cout<<i<<"->>"<<par[i]<<endl;
    }

    
    return 0;
}


