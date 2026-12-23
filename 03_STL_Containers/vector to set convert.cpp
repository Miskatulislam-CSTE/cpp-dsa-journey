//#include<bits/stdc++.h>
#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
int main()
{
    unordered_map<int,int>m ;
    vector<int>v;
    int n;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num;
        cin>>num ;
        v.push_back(num);
        m.insert(make_pair(num,i));
    }
    int target,check=0;
    cin>>target ;
    for(int i=0; i<v.size(); i++)
    {
        int value = target-v[i];
        auto it=m.find(value);
        if(it != m.end())
        {
            cout<<"Index: "<<i<<" "<<it->second<<endl ;
            check++ ;
            break ;
        }
    }
    if(check==0)
    {
        cout<<"Not equal"<<endl ;
    }
    return 0;
}
