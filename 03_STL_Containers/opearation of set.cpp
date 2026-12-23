#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<int>v ;
    int n,target ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        v.push_back(num);
    }
    cout<<"Enter targeted value:" ;
    cin>>target ;
    auto it=find(v.begin(),v.end(),target);
    if(it!=v.end())
    {
        int index=it-v.begin();
        cout<<index<<endl ;
    }
    else
    {
        cout<<"-1"<<endl ;
    }
    return 0 ;
}
