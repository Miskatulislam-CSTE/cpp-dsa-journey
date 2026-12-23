#include<iostream>
#include<cmath>
using namespace std ;
int main()
{
    int binary_number ;
    cout<<"Enter any Binary number: " ;
    cin>>binary_number ;
    int decimal=0,i=0;
    int temp=abs(binary_number);
    while(temp!=0)
    {
        int remainder = temp % 10 ;
        decimal = decimal+pow(2,i)*remainder;
        temp = temp /10 ;
        i++ ;
    }
    cout<<"Binary number: "<<binary_number<<endl ;
    cout<<"Decimal number: "<<decimal<<endl ;
    return 0;
}
