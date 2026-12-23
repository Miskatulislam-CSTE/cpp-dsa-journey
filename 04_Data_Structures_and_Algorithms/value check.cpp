#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<int>v={-1,-2}; // -1 1 3 4
    sort(v.begin(),v.end());
    for(auto x : v)
    {
        cout<<x<<" ";
    }
}
