#include <bits/stdc++.h>
using namespace std;
int par[100005];
int sz[100005];
int find(int node)
{
   if(par[node]==-1)return node;
  // cout<<node<<endl;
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
    int n,e;
    cin>>n>>e;
    bool cycle=false;
    int cnt=0;
    while(e--){
        int a,b;
        cin>>a>>b;
       int  leader_a=find(a);
        int leader_b=find(b);
        if(leader_a==leader_b)
        {
            cout<<"Cycle Detected at edge "<<a<<" "<<b<<endl;
            cycle=true;
            cnt++;
        }
        else
        {
            dsu_union(a,b);
        }

    }
    if(cycle)cout<<"Cycle Detected "<< cnt << endl;
    else cout<<"No Cycle Detected"<<endl;
    return 0;
}