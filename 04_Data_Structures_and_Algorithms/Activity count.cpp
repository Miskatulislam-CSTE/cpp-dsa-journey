//Maximum Activity selection without overlapping
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int n ;
    cin>>n ;
    vector<pair<int,int>>v ;
    for(int i=0; i<n; i++)
    {
        int start,finish ;
        cin>>start>>finish ;
        v.push_back(make_pair(start,finish));
    }
    sort(v.begin(),v.end(),[](const pair<int,int>&a, const pair<int,int>&b)
         {
             if(a.second != b.second)
                return a.second < b.second ;
            else
                return a.first<b.first ;

         });
         int cnt =1 ;
         int lastfinish = v[0].second ; //(1,3)(3,5)
        cout<<"("<<v[0].first<<","<<v[0].second<<")"<<endl ;
        for(int i=1; i<n; i++)
        {
            if(v[i].first >= lastfinish)
            {
                cout<<"("<<v[i].first<<","<<v[i].second<<")"<<endl ;
                lastfinish = v[i].second ;
                cnt++ ;
            }
        }
        cout<<"Total Activity: "<<cnt<<endl ;
        return 0;
}
