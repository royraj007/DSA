#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> l(10,3);
    list<int>l1={12,2,2,4,2};
    list<int>l2(l1);
    for(auto it=l2.begin();it!=l2.end();it++){
        cout<<*it<<endl;
    }
    return 0;
}