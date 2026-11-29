#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v={2,3,13};
list<int>l(v.begin(),v.end());
for(auto it=l.begin();it!=l.end();it++){
        cout<<*it<<endl;
    }
    
    return 0;
}
