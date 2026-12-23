#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>v={3,2,1};
    bool hs= next_permutation(v.begin(),v.end());
    if(hs)
    {
        for(auto x:v)
        {
            cout<<x ;
        }
    }
    else{
        sort(v.begin(),v.end());
        for(auto x:v)
        {
            cout<<x ;
        }
    }
}
