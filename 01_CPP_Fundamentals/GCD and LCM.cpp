#include<iostream>
#include<cmath>
using namespace std ;
int main()
{
    long long num1,num2,a,b,temp,gcd,lcm ;
    cin>>num1>>num2 ;
    a=abs(num1) ;// 9
    b=abs(num2) ;// 6
    while(b!=0)
    {
        temp=b ;
        b=a%b ;
        a=temp ;
    }
    gcd=a ;
    cout<<"\nGCD is : "<<gcd<<endl ;
    lcm=(abs(num1)/gcd)*abs(num2) ;
    cout<<"LCM is : "<<lcm <<endl ;
    return 0;
}
