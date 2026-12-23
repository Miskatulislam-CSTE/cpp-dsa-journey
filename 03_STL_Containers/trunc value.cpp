#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<int>v;
    int n,value,target ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        cin>>value ;
        v.push_back(value);
    }
    sort(v.begin(),v.end());
    cin>>target ;
    auto it1 = lower_bound(v.begin(),v.end(),target);
    auto it2 = upper_bound(v.begin(),v.end(),target);
    int index1 = it1-v.begin();
    int index2 = it2 - v.begin();
    for(auto x:v)
    {
        cout<<x<<" " ;
    }
    int coun = index2 - index1 ;
    cout<<endl;
    cout<<index1<<endl<<index2<<endl<<coun ;
}
