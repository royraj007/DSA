#include <bits/stdc++.h>
using namespace std;
int  n,m;
bool vis[1005][1005];
char grid[1005][1005];

vector<pair<int,int>>d={{-1,0},{1,0},{0,-1},{0,1}};
bool valid(int si,int sj){
    if(si<0 ||si>=n || sj<0 ||sj>=m){
        return false;
    }
    return true;
}
void bfs(int si,int sj){
    queue<pair<int,int>>q;
    q.push({si,sj});
    vis[si][sj]=true;
    while(!q.empty()){
        pair<int,int>par=q.front();
        int par_i=par.first;
        int par_j=par.second;
        q.pop();
       
        for(int i=0;i<4;i++){
            int ci=par_i+d[i].first;
            int cj=par_j+d[i].second;


            if(valid(ci,cj)==true && !vis[ci][cj] && grid[ci][cj]=='.'){
            q.push({ci,cj});
            vis[ci][cj]=true;
        }
    }
}
}
int main()
{
     cin>>n>>m;
  
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    memset(vis,false,sizeof(vis));
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
        if(vis[i][j]==false && grid[i][j]=='.'  ){
            bfs(i,j); 
            cnt++;
        }
    }
 }
    cout<<cnt;
    return 0;
}