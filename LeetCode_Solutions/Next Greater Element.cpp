#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<int>v ;
    for(int i=0; i<n; i++)
    {
        int num;
        cin>>num ;
        v.push_back(num);
    }

    vector<int>ans ;
    stack<int>st ;
    for(int i=n-1; i>=0; i--)
    {
        if(v[i]==value)
        {
            continue ;
        }
        else
        {
            while (!st.empty() && st.top() <= v[i])
            {
                st.pop();
            }
            if(st.empty())
            {
                ans.push_back(-1);
            }
            else
            {
                ans.push_back(st.top());
            }
            st.push(v[i]);
        }
    }
    reverse(ans.begin(),ans.end());
    for(auto x : ans)
    {
        cout<<x<<" ";
    }
    return 0;
}
