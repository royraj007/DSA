#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[100005];
bool vis[100005];
int level[100005];
int parent[100005];

void bfs(int s){
    queue<int>q;
    q.push(s);
    vis[s]=true;
    level[s]=1;
    parent[s]=-1;
    while(!q.empty()){
        int par=q.front();
        q.pop();
        for(int i:adj_list[par]){
            if(vis[i]==false){
            q.push(i);
            vis[i]=true;
            level[i]=level[par]+1;
            parent[i]=par;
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
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    memset(parent,-1,sizeof(parent));
    
    bfs(1);
    if(vis[n]==true){
        cout<<level[n]<<endl;
         int node=n;
    vector<int>path;
    while(node!=-1){
        path.push_back(node);
        node=parent[node];

    }
    reverse(path.begin(),path.end());
    for(int i:path){

 cout<<i<<" ";
   }
        
    }
    else{
        cout<<"IMPOSSIBLE";
    }
   
    
    return 0;
}