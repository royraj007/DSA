#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[7];
bool vis[7];
void bfs(int s){
    queue<int>q;
    q.push(s);
    vis[s]=true;
    while(!q.empty()){
        int par=q.front();
        q.pop();
      
        for(int i:adj_list[par]){
            if(vis[i]==false)
            q.push(i);
            vis[i]=true;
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
    int src,dis;
    cin>>src>>dis;
    bfs(src);
    cout<<endl;
    if(vis[dis]==true){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
}