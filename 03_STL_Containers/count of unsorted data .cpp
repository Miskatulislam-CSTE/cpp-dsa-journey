#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<int>v ;
    int n,value ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        cin>>value ;
        v.push_back(value);
    }
    int sum=0 ;
    for(auto x:v)
    {
        sum += x ;
    }
    double avg = sum /(float)n ;
    cout<<"Sum : " <<sum<<endl ;
    cout<<"Avg: " <<avg<<endl ;
}
