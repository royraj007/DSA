#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[5005];
bool vis[5005];
 bool pathvis [5005];
bool cycle;
void dfs(int sc){
    vis[sc]=true;
    pathvis[sc]=true;
   // cout<<sc<<endl;
    for(int child:adj_list[sc]){
        if(vis[child] && pathvis[child]) cycle=true;  //logic of cycle detection
        if(!vis[child]){
            
            dfs(child);
        }
    }

    pathvis[sc]=false; 

}


int main()
{
    int n,e;
    cin>>n>>e;
   
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        
    }
    memset(vis,false,sizeof(vis));
    memset(pathvis,false,sizeof(pathvis));
    cycle=false;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i);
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
    
