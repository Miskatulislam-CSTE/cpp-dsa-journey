#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    stack<int>st ;
    int n,value;
    cout<<"Enter how many numbers:" ;
    cin>>n ;
    for(int i=1; i<=n; i++)
    {
        cin>>value ;
        st.push(value);
    }
    vector<int>v ;
    for(int i=1; i<=n; i++)
    {
        int num=st.top();
        v.push_back(num);
        st.pop() ;
    }
    reverse(v.begin(),v.end());
    for(auto x : v)
    {
        cout<<x<<" " ;
    }
    return 0;
}

