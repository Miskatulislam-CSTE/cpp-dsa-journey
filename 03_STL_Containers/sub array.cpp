#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v ={1,2,1,2,1,1,1};
    vector<vector<int>>v1 ;
    vector<int>v2 ;
    for(int i=0; i<v.size(); i++)
    {
        for(int j=i; j<v.size(); j++)
        {
            if(v1.empty())
            {
               v2.push_back(v[j]);
               v1.push_back(v2);
            }
            else{
                v2.push_back(v[j]);
                v1.push_back(v2);
            }
        }
        v2.clear();
    }
    for(int i=0; i<v1.size(); i++)
    {
        for(int j=0; j<v1[i].size(); j++)
        {
            cout<<v1[i][j] ;
        }
        cout<<endl;
    }
}
