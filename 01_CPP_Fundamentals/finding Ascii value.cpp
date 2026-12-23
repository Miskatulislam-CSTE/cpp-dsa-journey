#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    cout<<"Enter any name: " ;
    getline(cin,str);
    int i=0 ;
    while(str[i]!='\0')
    {
        cout<<int(str[i])<<endl ;
        i++ ;
    }
    return 0;
}
