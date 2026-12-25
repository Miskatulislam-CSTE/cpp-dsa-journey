#include<iostream>
#include<string>
#include<algorithm>
using namespace std ;
int main()
{
    string str=" -034";
    string s="";
    for(int i=0; i<str.size(); i++)
    {
        if((str[i]=='0')&&(str[i+1]>='1' && str[i+1]<='9'))
        {
            continue ;
        }
        else if(str[i]>='a' && str[i]<='z')
        {
            break ;
        }
        else
        {
            s += str[i];
        }
    }
    cout<<s ;
}
