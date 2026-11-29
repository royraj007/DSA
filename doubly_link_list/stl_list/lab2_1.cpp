#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int va;
        cin>>va;
        v.push_back(va);
    }
    int c=0;
    for(int i=0;i<n-1;i++){
        for(int j=i;j<n;j++){
            if(v[j<v[i]]){
                c++;
            }
        }

    }
    cout<<c;
    return 0;
}