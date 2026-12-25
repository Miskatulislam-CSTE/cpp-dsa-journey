#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v ={1,5,2,2,8,3};
    int n ;
    cin>>n ;
    sort(v.begin(),v.end()) ;
    if(binary_search(v.begin(),v.end(),n))
    {
        cout<<"found"<<endl ;
    }
    else
    {
        cout<<"not found"<<endl ;
    }
    int ch='c' ;
    cout<<(int)ch<<endl;
    return 0;
}
