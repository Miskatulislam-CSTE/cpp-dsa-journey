#include<iostream>
#include<vector>
#include<stack>
using namespace std ;  // time complexity O(N^2)
int main()
{
    vector<int>v1 ;
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        v1.push_back(num);
    }
    /*vector<int>v2 ;
    for(int i=0; i<v1.size(); i++)
    {
        int check=0 ;
        int value=v1[i];
        for(int j=i+1; j<v1.size(); j++)
        {
            if(v1[j]>value)
            {
                v2.push_back(v1[j]);
                check++ ;
                break ;
            }
        }
        if(check==0)
        {
            v2.push_back(-1);
        }
    }*/
    vector<int>ans(n) ; // time complexity O(N)
    stack<int>s ;
    for(int i=n-1; i>=0; i--)
    {
        while(!s.empty() && s.top() <= v1[i])
        {
            s.pop();
        }
        if(s.empty())
        {
            ans[i]= -1 ;
        }
        else
        {
            ans[i]=s.top();
        }
        s.push(v1[i]);
    }
    for(auto x : ans)
    {
        cout<<x<<" ";
    }
    return 0;
}

