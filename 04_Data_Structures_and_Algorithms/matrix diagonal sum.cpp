#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    int n=5 ;
    vector<int>v={1,2,3,4,5};
    int k=2;
    k = k % n ;
    reverse(v.begin(),v.end());
    reverse(v.begin(),v.begin()+k);
    reverse(v.begin()+k, v.end());
    for(auto it:v)
    {
        cout<<it<<" ";
    }
}
