#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std ;
int main()
{
    int n,k ;
    cin>>n>>k ;
    vector<int>v ;
    for(int i=1; i<=n; i++)
    {
        v.push_back(i);
    }
    int coun=1 ;
    do
    {
        if(coun==k)
        {
            string str="";
            for(auto x : v)
            {
                str += to_string(x);
            }
            cout<<str ;
        }
        coun++ ;
    }while(next_permutation(v.begin(),v.end()));
    return 0;
}
