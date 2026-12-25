// Basic Greedy algorithm
#include<bits/stdc++.h>
using namespace std ;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n ;
    cin>>n ;
    vector<int>v ;
    for(int i=0; i<n; i++)
    {
        int number;
        cin>>number ;
        v.push_back(number) ;
    }
    int amount ;
    cin>>amount ;
    sort(v.begin(),v.end(),greater<int>());
    for(int x : v)
    {
        int coun=amount/x ;
        if(coun>0)
        {
          cout<<x<<" taka "<<coun<<endl ;
        }
        amount = amount%x ;
    }
    return 0 ;
}
