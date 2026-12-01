#include <bits/stdc++.h>
using namespace std;
bool vis[5005];
bool cycle;
int parent[505];
 vector<int>adj_list[5005];
  void bfs(int sc){
    queue<int>q;
    q.push(sc);
    vis[sc]=true;

    while(!q.empty()){
        int par=q.front();
        q.pop();
        for(int child:adj_list[par]){
            if(vis[child] && parent[par]!=child) cycle=true;
            
            
            if(!vis[child]){
                q.push(child);
                vis[child]=true;
                parent[child]=par;
            }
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
            bfs(i);
        }
    }

    if(cycle){
        cout<<"Cycle Dtected";
    }
    else{
        cout<<"no cycle";
    }
    return 0;
}