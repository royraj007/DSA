#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[5005];
bool vis[5005];
int parent[5005];
bool cycle;
void dfs(int sc){
    vis[sc]=true;
   // cout<<sc<<endl;
    for(int child:adj_list[sc]){
        if(vis[child] && parent[sc]!=child) cycle=true;  //logic of cycle detection
        if(!vis[child]){
            parent[child]=sc;
            dfs(child);
        }
    }
}


int main()
{
    int n,e;
    cin>>n>>e;
   
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis,false,sizeof(false));
    memset(parent,-1,sizeof(parent));
    cycle=false;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i);
        }
    }
    for(int i=0;i<n;i++){
        cout<<i<<" parent: "<<parent[i]<<endl;
    }

    if(cycle){
        cout<<"Cycle Dtected";
    }
    else{
        cout<<"no cycle";
    }
  
    
    return 0;
}
    
