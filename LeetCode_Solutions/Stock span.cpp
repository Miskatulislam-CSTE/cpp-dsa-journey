#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<int>v ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        v.push_back(num);
    }
    vector<int>v1 ;
    for(int i=0; i<n; i++)
    {
        int min_value = v[i];
        int coun=0 ;
        for(int j=i; j>=0; j--)
        {
            if(v[j]<=min_value)
            {
                coun++ ;
            }
            else{
                break ;
            }
        }
        v1.push_back(coun);
    }
    for(auto x : v1)
    {
        cout<<x<<" " ;
    }
}
