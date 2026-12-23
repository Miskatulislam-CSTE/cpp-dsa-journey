#include<iostream>
#include<map>
using namespace std ;
int main()
{
    multimap<int,int>m ;
    int n;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int key,value ;
        cin>>key>>value ;
        m.insert(make_pair(key,value));
    }
    int num ;
    cin>>num ;
    auto it=m.find(num);
    if(it != m.end()) cout<<it->second<<endl ;
    else cout<<"not found"<<endl ;
    /*auto range=m.equal_range(num);
    for(auto it=range.first; it!=range.second; it++)
    {
        cout<<it->second<<endl ;
    }
    cout<<endl ;
    for(auto it : m)
    {
        cout<<it.first<<"--"<<it.second<<endl ;
    }*/
}
