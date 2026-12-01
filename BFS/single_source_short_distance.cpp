#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[100005];
bool vis[100005];
int level[100005];

void bfs(int s){
    queue<int>q;
    q.push(s);
    vis[s]=true;
    level[s]=0;
    while(!q.empty()){
        int par=q.front();
        q.pop();
        for(int i:adj_list[par]){
            if(vis[i]==false){
            q.push(i);
            vis[i]=true;
            level[i]=level[par]+1;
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
    int src,dis;
    cin>>src>>dis;

    bfs(src);
    // for(int i=0;i<n;i++){
    //     cout<<i<<"--->"<< level[i]<<endl;

    // }
     cout<<level[dis];
    return 0;
}