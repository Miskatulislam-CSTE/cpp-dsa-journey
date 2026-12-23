#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    int pos;
    cin>>pos ;
    string s ;
    cin>>s ;
    str.insert(pos,s);
    cout<<str<<endl ;
    return 0;
}
