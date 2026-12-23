#include<iostream>
#include<map>
using namespace std;
int main()
{
    map<int,int>m;
    int n;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int key,value ;
        cin>>key>>value;
        m.insert(make_pair(key,value));
        //m.insert({key,value});
    }
    cout<<m[10]<<endl; // direct key value access
    /*
    auto range=m.equal_range(10);
    for(auto it=range.first; it!=range.second; ++it)
    {
        cout<<it->second<<endl ;
    }
    /*
    cout<<m.size()<<endl ;
    int sear_key ;
    cin>>sear_key ;
    if(m.find(sear_key)!=m.end())
    {
        cout<<"found"<<endl ;
        m.erase(sear_key);
    }
    else cout<<"NOT found"<<endl ;
    int count_key ;
    cin>>count_key ;
    if(m.count(count_key)==1) cout<<"exist"<<endl ;
    else cout<<"not exist"<<endl ;
    int target ;
    cin>>target ;
    auto it1=m.lower_bound(target);
    if(it1 !=m.end())
    {
        cout<<it1->first<<"->"<<it1->second<<endl ;
    }
    auto it2=m.upper_bound(target);
    if(it2 != m.end())
    {
        cout<<it2->first<<"->"<<it2->second<<endl ;
    }
    if(m.empty()) cout<<"Empty"<<endl ;
    else cout<<"Not empty"<<endl ;
    m.clear();
    cout<<m.size()<<endl ;
    if(m.empty()) cout<<"clear"<<endl ;
    else cout<<"NOT clear"<<endl ;

    /* iterator loop
    for(auto it=m.begin(); it!=m.end(); it++)
    {
        cout<<it->first<<"->"<<it->second<<endl ;
    }
     range balance loop
    for(auto it : m)
    {
      cout<<m.first<<"->"<<m.second<<endl ;
    }
     //reverse map
    for(auto it=m.rbegin(); it!=m.rend(); it++)
    {
       cout<<it->first<<"->"<<it->second<<endl ;
    }*/
}
/*
#include<iostream>
#include<unordered_map>
using namespace std ;
int main()
{
    unordered_map<int,int>m ;
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int number,key ;
        cin>>key>>number ;
        m.insert(make_pair(key,number));
    }

    for(auto it : m)
    {
        cout<<it.first<<"->" <<it.second<<endl ;
    }
}*/


