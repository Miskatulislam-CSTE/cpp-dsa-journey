#include<iostream>
#include<stack>
#include<vector>
using namespace std ;
int main()
{
    int n;
    cin>>n ;
    vector<int>v ;
    for(int i=0; i<n; i++)
    {
        int hight ;
        cin>>hight ;
        v.push_back(hight);
    }
    stack<int>s ;
    int ans =0 ;
    for(int i=0; i<=n; i++)
    {
        int curr;
        if(i==n) curr =0 ;
        else curr= v[i];
        while(!s.empty() && v[s.top()]>curr)
        {
            int h=v[s.top()];
            s.pop();
            int width ;
            if(s.empty()) width=1 ;
                else width = i-s.top()-1 ;
            int area = h*width ;
            ans = max(ans,area);
        }
        if(i<n)
        {
            s.push(i);
        }
    }
    cout<<ans<<endl ;
}
