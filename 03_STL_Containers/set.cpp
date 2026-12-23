//#include<bits/stdc++.h>
#include<iostream>
#include<set>
#include<iterator>
using namespace std ;
int main()
{
    set<int>s ;
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int value;
        cin>>value ;
        s.insert(value);
    }
    int value ;
    cin>>value;
    if(s.find(value)!=s.end()) cout<<"found"<<endl ;
    else cout<<"Not found"<<endl ;
    if(s.count(value)==1) cout<<"found"<<endl;
    else cout<<"Not found"<<endl ;
    cout<<"The set is : " ;
    for(auto x : s)
    {
        cout<<x<<" ";
    }
    int position ;
    cout<<endl<<"Enter any position which value deleted: " ;
    cin>>position ;
    if(position>0 && position<=s.size())
    {
        auto it=s.begin() ;
        advance(it,position-1);
        s.erase(it);
    }
    else{cout<<"invalid position"<<endl ;
    }
    for(auto x:s)
    {
        cout<<x<<" ";
    }
    cout<<endl<<"After erase the size is: "<<s.size()<<endl ;
}
