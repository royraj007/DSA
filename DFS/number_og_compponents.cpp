#include <bits/stdc++.h>
using namespace std;
vector<int>adj_arr[10005];
bool vis[1000];
void dfs(int src){

    //cout<<src<<" ";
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
    int cnt=0;
    for(int i=0;i<n;i++){
        if(vis[i]==false){
            dfs(i);
           //cout<<endl;
            cnt++;
        }
    }
    cout<<cnt;
   
    return 0;
}