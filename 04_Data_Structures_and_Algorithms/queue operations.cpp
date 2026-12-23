#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    cin>>str ;
    int freq[26]={0};
    for(int i=0; i<str.size(); i++)
    {
        freq[str[i]-'a']++ ;
    }
    char ch ;
    for(int i=0; i<26; i++)
    {
        if(freq[i]==1)
        {
        ch = i + 'a';
        found = true;
        break;
        }
    }
    cout<<ch ;
}
