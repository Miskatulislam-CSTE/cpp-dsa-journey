#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v={1,2,5,7};
    int n=v.size() ;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1; j<n; j++)
        {
            cout<<v[i]<<" "<<v[j]<<endl  ;
        }
    }
    return 0;
}
