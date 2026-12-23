#include<iostream>
#include<cmath>
using namespace std ;
int main()
{
    double a,b,c,s,area=0;
    cout<<"Enter three scalene arm: " ;
    cin>>a>>b>>c ;
    s=(a+b+c)/2;
    area=(sqrt(s*(s-a)*(s-b)*(s-c)));
    cout<<"The area is: "<<area<<'\n' ;
}
