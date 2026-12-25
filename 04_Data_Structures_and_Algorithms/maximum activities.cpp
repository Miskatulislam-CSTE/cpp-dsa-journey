#include<iostream>
#include<vector>
#include<algorithm>
//#include<bits/stdc++.h>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<pair<int,int>>v ;
    for(int i=0; i<n; i++)
    {
        int a,b ;
        cin>>a>>b ;
        v.push_back(make_pair(a,b));
    }
    sort(v.begin(),v.end(),[](const pair<int,int>&a ,const pair<int,int>&b)
    {
        if(a.second != b.second)
            return a.second<b.second ;
        else
            return a.first< b.first ;
    });
    int coun=1;
    int lastFinish = v[0].second ;
    cout<<"("<<v[0].first<<","<<v[0].second<<")"<<endl ;
    for(int i=1; i<n; i++)
    {
        if(v[i].first >= lastFinish)
        {
            coun++ ;
            cout<<"("<<v[i].first<<","<<v[i].second<<")"<<endl ;
           lastFinish = v[i].second ;
        }
    }
    cout<<"Total activities : "<<coun<<endl ;
    return 0;
}
