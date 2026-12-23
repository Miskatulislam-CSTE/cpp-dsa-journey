#include<bits/stdc++.h> //just building function operations
using namespace std ;
int main()
{
    set<int>s ;
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int value ;
        cin>>value;
        s.insert(value) ;
    }
    auto it1=s.find(20);
    if(it1!=s.end()) cout<<"found"<<endl ;
    else cout<<"Not found"<<endl;
    int index ;
    cout<<"Enter any index which value deleted: ";
    cin>>index ;
    auto it = s.begin() ;
    advance(it,index-1);
    s.erase(it);
    for(auto x : s)
    {
        cout<<x<<" ";
    }
}
