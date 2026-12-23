#include<iostream>
#include<string>
using namespace std;
int main()
{
    string name ;
    getline(cin,name);
    string str ;
    getline(cin,str);
    cout<<name.append( str)<<endl ;
    return 0;
}
