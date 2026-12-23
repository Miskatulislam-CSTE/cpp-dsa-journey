#include<iostream>
#include<vector>
#include<stack>
//#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n ;
    cin>>n ;
    vector<vector<int>>parent(n+1);
    vector<int>sub(n+1);
    stack<int>s ;
    for(int i=2; i<=n; i++)
    {
        int child ;
        cin>>child ;
        parent[child].push_back(i);
    }
    vector<int>order ;
    s.push(1);
    while(!s.empty())
    {
        int value = s.top();
        s.pop();
        order.push_back(value);
        for(int x : parent[value])
        {
            s.push(x);
        }
    }
    for(int i=n-1; i>=0; i--)
    {
        int num = order[i];
        for(int x : parent[num])
        {
            sub[num] += sub[x]+1 ;
        }
    }
    for(int i=1; i<=n; i++)
    {
        cout<<sub[i] ;
        if(i<n)
        {
            cout<<" ";
        }
        else{
            cout<<"\n" ;
        }
    }
    return 0;
}
