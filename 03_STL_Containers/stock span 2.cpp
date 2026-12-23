#include<iostream>
#include<vector>
#include<stack>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<int>v ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        v.push_back(num);
    }
    vector<int>v1 ;
    stack<int>s ;
    for(int i=0; i<n; i++)
    {
        while(!s.empty() && v[s.top()]<=v[i])
        {
            s.pop();
        }
        if(s.empty())
        {
            v1.push_back(i+1);
        }
        else{
            v1.push_back(i-s.top()) ;
        }
        s.push(i);
    }
    for(auto x : v1)
    {
        cout<<x<<" " ;
    }
}
