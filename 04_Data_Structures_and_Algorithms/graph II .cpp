#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main()
{
    int n,m ;
    cin>>n>>m ;
    vector<vector<int>>v1(n+1) ;
    vector<int>v2(n+1) ;
    for(int i=0; i<m; i++)
    {
        int a,b ;
        cin>>a>>b ;
        v1[a].push_back(b);
        v2[b]++ ;
    }
    queue<int>q ;
    vector<int>v3 ;
    for(int i=1; i<v2.size(); i++)
    {
        if(v2[i]==0)
        {
            q.push(i);
        }
    }
    while(!q.empty())
    {
        int value = q.front();
        q.pop();
        v3.push_back(value) ;
        for(int i=0; i<v1[value].size(); i++)
        {
            int next_value = v1[value][i];
            v2[next_value]--;
            if(v2[next_value]==0)
            {
                q.push(next_value);
            }
        }
    }
    if(v3.size()==n)
    {
        for(int x : v3)
        {
            cout<<x<<" ";
        }
        cout<<"\n" ;
    }
    else
    {
        cout<<"IMPOSSIBLE"<<"\n" ;
    }
    return 0;
}
