#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std ;
bool check(string sub)
{
    string str1=sub ;
    reverse(sub.begin(),sub.end()) ;
    if((str1.compare(sub))==0)
    {
        return true ;
    }
    return false ;
}
int main()
{
    string str="aab";
    for(int i=0; i<str.size(); i++)
    {
        for(int j=i; j<str.size(); j++)
        {
            string sub =str.substr(i,j-i+1);
            if(check(sub))
            {
                cout<<sub<<" ";
            }
        }
    }

    return 0 ;
}
