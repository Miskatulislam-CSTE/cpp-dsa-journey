#include<iostream>
#include<string>
#include<map>
using namespace std ;
int main()
{
    string str ;
    cin>>str ;
    map<char,int>m ;
    for(int i=0; i<str.size(); i++)
    {
        m[str[i]]++;
    }
    for(auto it: m)
    {
        cout<<it.first<<"--"<<it.second<<endl ;
    }
    /* int freq[26]= {0};
    for(int i=0; i<str.size(); i++)
    {
        freq[str[i]-'a']++;
    }
    for(int i=0; i<26; i++)
    {
        if(freq[i]>0)
        {
            cout<<char(i+'a')<<"---"<<freq[i]<<endl ;
        }
    }*/
}
