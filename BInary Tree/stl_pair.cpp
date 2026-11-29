#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,int>p;
    pair<string,int>p2;
    p={3,5};
    p2=make_pair("hello",5);
    cout<<p.first<<" "<<p.second<<endl;
    cout<<p2.first<<" "<<p2.second<<endl;
    vector<pair<int,int>>v(5);
    for(int i=0;i<5;i++){
        cin>>v[i].first>>v[i].second;

    }
     for(int i=0;i<5;i++){
    cout<<v[i].first<<" "<<v[i].second<<endl;

    }


    return 0;
}