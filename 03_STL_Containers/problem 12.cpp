#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v;
    int n;
    cin>>n ;
    for(int i=0 ;i<n; i++)
    {
        int num;
        cin>>num ;
        v.push_back(num);
    }
    int target;
    cin>>target ;
    int i=binary_search(v.begin(),v.end(),target);
    cout<<i ;
}
