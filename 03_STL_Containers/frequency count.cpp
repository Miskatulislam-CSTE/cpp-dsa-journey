#include<iostream>
#include<map>
#include<vector>
#include<string>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<string>v;
    map<string,int>m ;
    for(int i=0; i<n ; i++)
    {
        string str;
        cin>>str ;
        v.push_back(str) ;
        m[str]++ ;
    }
    for(auto x : v)
    {
        cout<<x<<" " ;
    }
    cout<<endl ;
    for(auto it : m)
    {
        cout<<it.first<<"->"<<it.second<<endl ;
    }

}
