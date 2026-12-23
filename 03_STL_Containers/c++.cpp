#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
#include<vector>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    stringstream ss(str);
    string str1 ;
    vector<string>v ;
    while(ss>>str1)
    {
        v.push_back(str1);
    }
    reverse(v.begin(),v.end());
    for(string x:v)
    {
        cout<<x<<" " ;
    }
    cout<<"k";
}
