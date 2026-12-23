#include<iostream>
#include<map>
using namespace std ;
int main()
{
    map<int,int>m;
    m.insert(make_pair(10,100)) ;
    m.insert(make_pair(40,200)) ;
    m.insert(make_pair(35,50)) ;
    m.insert(make_pair(30,90)) ;
    for(auto it=m.rbegin(); it!=m.rend(); it++)
    {
        cout<<it->first<<"->"<<it->second<<endl ;
    }
    /*auto it1=m.lower_bound(30);
    if(it1 != m.end())
    {
        cout<<it1->first<<"->"<<it1->second<<endl ;
    }
    else cout<<"not found"<<endl ;
    auto it2=m.upper_bound(40);
    if(it2 != m.end())
    {
        cout<<it2->first<<"->"<<it2->second<<endl ;
    }
    else cout<<"out of bound"<<endl ;*/
}
