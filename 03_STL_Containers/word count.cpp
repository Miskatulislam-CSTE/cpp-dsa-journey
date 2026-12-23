#include<bits/stdc++.h>
using namespace std ; //make a dictionary
int main()
{
    vector<int>v={1,2,3};
    bool ha=next_permutation(v.begin(),v.end());
    if(ha)
    {
        for(auto x : v)
        {
            cout<<x<<" ";
        }
    }
}
