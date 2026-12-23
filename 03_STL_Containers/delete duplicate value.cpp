#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<int>v ;
    int n,value ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        cin>>value ;
        v.push_back(value);
    }
    sort(v.begin(),v.end());
    vector<int>v2 ;
    for(auto x : v)
    {
        auto it =find(v2.begin(),v2.end(),x);
        if(it == v2.end())
        {
            v2.push_back(x);
        }
    }
    for(auto x : v2)
    {
        cout<<x<<" " ;
    }
    return 0;
}
