#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    string sub_str;
    for(char c:str)
    {
        if(c != '@')
        {
            sub_str += c ;
        }
        else{
            break ;
        }
    }
    cout<<sub_str<<endl ;
    return 0;
}
/*
#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    int k=-1 ;
    for(int i=0;i<str.size(); i++)
    {
        if(str[i]=='@')
        {
            k=i ;
        }
    }
    string sub_str = str.substr(0,k);
    cout<<sub_str<<endl ;
    return 0;
}*/


