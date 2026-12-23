#include<bits/stdc++.h>
using namespace std ;
int main()
{
    set<int>s ;
    s.insert(10);
    s.insert(20) ;
    s.insert(30);
    s.insert(10) ; //duplicate
    s.insert(50);
    for(auto x : s)
    {
        cout<<x<<" " ;
    }
    cout<<endl ;
    if(s.find(30)!=s.end()) cout<<"found"<<endl ;
    if(s.count(50)==1) cout<<"The value is exist"<<endl ;
    cout<<s.size()<<endl ;
    s.erase(30) ;
    cout<<"After erase: "<<s.size()<<endl ;
    auto it1=s.lower_bound(15);
    cout<<*it1<<endl ;
    auto it2 = s.upper_bound(15);
    cout<<*it2<<endl ;
    if(s.empty()) cout<<"Empty"<<endl ;
    else cout<<"NOT empty"<<endl ;
    s.clear();
    if(s.empty()) cout<<"yes"<<endl;
}
