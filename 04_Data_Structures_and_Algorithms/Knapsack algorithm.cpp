#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
bool cmp(pair<int,int>&a,pair<int,int>&b)
{
    double r1 =(double)a.second/a.first ;
    double r2 = (double)b.second/b.first;
    return r1>r2 ;
}
int main()
{
    int n ;
    cin>>n ;
    vector<pair<int,int>>v ;
    for(int i=0; i<n; i++)
    {
        int wight,value ;
        cin>>wight>>value ;
        v.push_back(make_pair(wight,value));
    }
    int capacity ;
    cin>>capacity ;
    double total_value=0 ;
    sort(v.begin(),v.end(),cmp);
    for(auto x : v)
    {
        if(x.first<=capacity)
        {
            total_value += x.second ;
            capacity = capacity - x.first ;
        }
        else
        {
            total_value += (x.second * capacity) /x.first ;
            capacity = 0 ;
            break ;
        }
    }
    cout<<"Total value : "<<total_value<<endl ;
    return 0;
}
