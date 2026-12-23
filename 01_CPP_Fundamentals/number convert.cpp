// math function are access of codding
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std ;

int main()
{
    int a,b ;
    float c,d ;
    cout<<"Enter some integer value: " ;
    cin>>a>>b ;
    cout<<"Enter any floating value: " ;
    cin>>c>>d ;
    int value =pow(a,b) ;
    float sum=abs(b-c);
    float resutl=log(c);
    int display=ceil(resutl);
    int sub=round(d-a);
    int mult=trunc(c*d);
    int sq=floor(sqrt(d));

    cout<<showpoint ;
    cout<<value<<'\n'<<sum<<'\n'<<resutl<<'\n'<<display<<'\n'<<sub<<'\n'<<mult<<'\n'<<sq<<'\n' ;
}
