#include<iostream>
#include<set>
using namespace std ;
int main()
{
    set<int,greater<int>>s ; //for descending order
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int value ;
        cin>>value ;
        s.insert(value) ;
    }
    for(auto x : s)
    {
        cout<<x<<" ";
    }
    return 0;
}
