#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v={1,1,5};
    sort(v.begin(),v.end());
    do
    {
        cout<<"[" ;
        for(int x:v)
        {
            cout<<x<<" " ;
        }
        cout<<"]" ;
        return 0 ;
    }
    while(next_permutation(v.begin(),v.end()));
}

