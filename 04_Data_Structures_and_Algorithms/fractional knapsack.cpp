#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp( pair<int,int>&a,pair<int,int>&b)
{
    double r1 =(double)a.second/a.first ; // first = wight
    double r2 =(double)b.second/b.first ; // second = value
    return r1>r2 ;
}
int main()
{
    int n,capacity ;
    cin>> n ;
    vector<pair<int,int>>v ;
    for(int i=0; i<n ;i++)
    {
        int wight,value;
        cin>>wight>>value ;
        v.push_back(make_pair(wight,value));
    }
    cout<<"Enter any capacity: ";
    cin>>capacity ;
    sort(v.begin(),v.end(),cmp);
    double total = 0;
    for(int i=0; i<n; i++)
    {
        if(v[i].first<=capacity)
        {
            total += v[i].second ;
            capacity = capacity - v[i].first ;
        }
        else
        {
            total += v[i].second * (capacity /v[i].first) ;
            capacity = 0 ;
            break ;
        }
    }
    cout<<"Total maximum value : "<<total<<endl ;
    return 0;
}
