#include<iostream>
#include<string>
#include<cctype>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    for(int i=0; i<str.size(); i++)
    {
        if(islower(str[i]))
        {
            char upper=toupper(str[i]) ;
            cout<<upper ;
        }
        else
        {
            char lower = tolower(str[i]) ;
            cout<<lower ;
        }
    }
}
