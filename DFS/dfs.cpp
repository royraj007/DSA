#include <bits/stdc++.h>
using namespace std;
vector<int>adj_arr[10005];
bool vis[1000];
void dfs(int src){

    cout<<src<<" ";
    vis[src]=true;
    for(int child:adj_arr[src]){
        if(vis[child]==false){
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
        adj_arr[a].push_back(b);
        adj_arr[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    dfs(0);
    return 0;
}