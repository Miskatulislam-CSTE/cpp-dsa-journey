#include<iostream>
#include<list>
#include<unordered_map>
using namespace std ;
int main()
{
    list<int>l;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int num ;
        cin>>num ;
        l.push_back(num);
    }
    unordered_map<int,list<int>::iterator> m ;
    for(auto it=l.begin(); it!=l.end(); ++it)
    {
        m[*it]=it ;
    }
    int sear_value;
    cin>>sear_value ;
    if(m.find(sear_value)!=m.end())
    {
        auto it=m[sear_value];
        l.splice(l.begin(),l, it);
    }
    else cout<<"Not found"<<endl ;
    for(auto it:l)
    {
        cout<<it<<" ";
    }
}
