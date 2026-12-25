#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<int>coins ;
    for(int i=0; i<n; i++)
    {
        int value ;
        cin>>value ;
        coins.push_back(value);
    }
    int taka ;
    cin>>taka ;  //18
    sort(coins.begin(),coins.end(),greater<int>()); //10 5 2 1
    int ans=0 ;
    for(auto x : coins)
    {
        int cont = taka/x ;
        if(cont != 0)
        {
            cout<<x<<"->"<<cont<<endl ;
            ans += cont ;
        }
        taka = taka % x ;
    }
    cout<<"Total coins used : "<<ans<<endl ;
    return 0;
}
