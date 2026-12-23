#include<iostream>
using namespace std ;
int main()
{
    int x,a ;
    cin>>x>>a ;

    int y=x>>2 ;
    int z=x<<2 ;
    int resutl=x|a ;
    int display=x&a ;

    cout<<resutl<<'\n';
    cout<<display<<'\n';
    cout<<y<<'\n';
    cout <<z<<'\n';
    return 0;
}
