#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v1={9,12,5,10,14,3,10};
    vector<int>v2 ;
    vector<int>v3;
    int pivot = 10 ;
    int n = count(v1.begin(),v1.end(),pivot);
    for(int i=0; i<7; i++)
    {
        if(v1[i]<pivot)
        {
            v2.push_back(v1[i]);
        }
        else if(v1[i]>pivot)
        {
            v3.push_back(v1[i]);
        }
    }
    for(int i=0; i<n;i++)
    {
        v2.push_back(pivot);
    }
    v2.insert(v2.end(), v3.begin(), v3.end());
    for(auto x : v2)
    {
        cout<<x<< " ";
    }
}
