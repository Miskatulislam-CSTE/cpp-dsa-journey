#include<iostream>
#include<stack>
#include<queue>
#include<vector>
using namespace std ;
int main()
{
    stack<int>st ;
    int n;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        st.push(num);
    }
    vector<int>v ;
    while(!st.empty())
    {
        if((st.top())%2==0)
        {
           v.push_back(st.top()) ;
        }
        st.pop();
    }
    for(auto x : v)
    {
        cout<<x<<" " ;
    }
}
