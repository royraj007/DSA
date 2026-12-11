
#include<bits/stdc++.h>
using namespace std;
int lower_bonnd(vector<int>&v,int element){
     int low=0,high=v.size()-1;
        int mid;
        while(high-low>1)
        {
            int mid=(high+low)/2;
            if(v[mid]<element)
            {
                low=mid+1;
            }
            else
            {
                high=mid;


            }
        }
        if(v[low]>=element){
            return low;
        }
         if(v[high]>=element){
            return high;

        }
        return -1;




    }




int upper_bonnd(vector<int>&v,int element){
     int low=0,high=v.size()-1;
        int mid;
        while(high-low>1)
        {
            int mid=(high+low)/2;
            if(v[mid]<=element)
            {
                low=mid+1;
            }
            else
            {
                high=mid;
            }
        }
        if(v[low]> element){
            return low;
        }
        if(v[high]> element){
            return high;

        }
        return -1;






}


int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
        int find;
        cin>>find;

        int lb=lower_bonnd(v,find);
        cout<<lb<<" "<<(lb!=-1 ? v[lb]:-1)<<endl;
         int ub=upper_bonnd(v,find);
        cout<<ub<<" "<<(ub!=-1 ? v[ub]:-1)<<endl;


}










