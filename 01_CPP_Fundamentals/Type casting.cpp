#include<iostream>
using namespace std ;

int main()
{
    float a ;
    double b ;
    char ch ;
    cout<<"Enter the value of float and double: " ;
    cin>>a>>b ;
    cin>>ch ;
    cout<<static_cast<int>(a)<<endl ;
    cout<<static_cast<int>(b)<<endl ;
    cout<<static_cast<float>(ch)<<endl ;

}

