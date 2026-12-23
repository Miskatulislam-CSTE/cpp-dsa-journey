#include<iostream>
#include<queue>
using namespace std ;
queue<int>q ;
int ping(int t)
{
    q.push(t);
    while(!q.empty() && q.front()<t-3000)
    {
        q.pop();
    }
    return q.size();
}
int main()
{
    int n ;
    cin>>n ;
    int value ;
    for(int i=0; i<n; i++)
    {
        int t;
        cin>>t ;
        value = ping(t);
    }
    cout<<value<<endl ;
}
