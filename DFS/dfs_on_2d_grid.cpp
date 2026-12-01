#include <bits/stdc++.h>
using namespace std;
int  n,m;
bool vis[105][105];
char grid[1005][1005];
vector<pair<int,int>>d={{-1,0},{1,0},{0,-1},{0,1}};
bool valid(int si,int sj){
    if(si<0 ||si>=n || sj<0 ||sj>=m){
        return false;
    }
    return true;
}

void dfs(int si, int sj){

    cout<<si<<" "<<sj<<endl;
     vis[si][sj]=true;
    for(int i=0;i<4;i++){   
            int ci,cj;
            ci=si+d[i].first;
            cj=sj+d[i].second;
            if(valid(ci,cj)==true && !vis[ci][cj]){
                dfs(ci,cj);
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
    int si,sj;
    cin>>si>>sj;
    dfs(si,sj);
    memset(vis,false,sizeof(vis));
    return 0;
}