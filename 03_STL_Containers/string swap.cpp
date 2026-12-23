#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<vector<int>>v ={{1,2},{2,3},{0,4}} ;
    sort(v.begin(),v.end());
    for(int i=0; i<v.size();i++)
    {
        for(int j=0; j<v[0].size(); j++)
        {
            cout<<v[i][j]<<" " ;
        }
        cout<<endl ;
    }
}
