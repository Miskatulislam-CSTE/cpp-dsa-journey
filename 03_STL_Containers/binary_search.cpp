#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v;
    int n,value ;
    cin>>n ;
    for(int i=0;i<n; i++)
    {
        int num;
        cin>>num ;
        v.push_back(num);
    }
    sort(v.begin(),v.end());
    cin>>value ;
    if(binary_search(v.begin(),v.end(),value))
    {
        cout<<value<<" is found"<<endl ;
    }
    else
    {
        cout<<value<<" is not found"<<endl ;
    }
    return 0;
}
