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
        v.push_back(value); // 1 2 4 3 5
    }
    int l,r ;
    cout<<"Enter range(L & R):" ;
    cin>>l>>r ;
    int sum=0 ;
    if(l<0 || r>=n)
    {
        cout<<"invalid index"<<endl ;
    }
    else{
    for(int i=0; i<=r; i++)
    {
        if(i>=l)
        {
            sum += v[i];
        }
    }
    for(auto x:v)
    {
        cout<<x<<" " ;
    }
    cout<<endl<<sum<<endl ;
    }
}
