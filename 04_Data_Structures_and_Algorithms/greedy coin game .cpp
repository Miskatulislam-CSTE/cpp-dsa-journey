#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    int n,amount ;
    cin>>n ;
    vector<int>v(n) ;
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end(),greater<int>());
    cin>>amount ;
    for(int x : v)
    {
       int coins =  amount/x ;
       if(coins != 0)
       {
           cout<<x<<"->"<<coins<<endl;
       }
       amount = amount%x ;
    }
    return 0 ;
}
