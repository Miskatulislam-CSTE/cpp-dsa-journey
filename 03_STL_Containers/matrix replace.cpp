#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    vector<string>v ;
    v.push_back("[]");
    for(auto it :v)
    {
        cout<<it<<" " ;
    }
}
