#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[7];
bool vis[7];
int level[1005];
int parent[1005];

void bfs(int s){
    queue<int>q;
    q.push(s);
    vis[s]=true;
    level[s]=0;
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
    memset(vis,-1,sizeof(level));
    memset(vis,-1,sizeof(parent));
    int src,dis;
    cin>>src>>dis;
    bfs(src);
    // for(int i=0;i<n;i++){
    //     cout<<i<<"--->"<< parent[i]<<endl;
    // }
    int node=dis;
    vector<int>path;
    while(node!=-1){
        path.push_back(node);
        node=parent[node];

    }
    reverse(path.begin(),path.end());
    for(int i:path){

 cout<<i<<" ";
   }
    
    return 0;
}