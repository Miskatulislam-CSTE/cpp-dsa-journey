#include<iostream>
#include<cmath>
using namespace std ;
int main()
{
    int num1,num2,num3 ;
    cout <<"Enter first number: "  ;
    cin >> num1 ;
    cout <<"Enter second number: " ;
    cin >> num2 ;
    cout << "Enter third number: " ;
    cin >> num3 ;
    int sum,mult,sub ;
    double div,avg ;
    sum = num1+num2+num3 ;
    mult = num1*num1 ;
    sub = abs(num1-num2) ;
    if(num1 != 0)
    {
        div = num2/(float)num1 ;
    }
    avg=sum/3.0 ;
    cout << "---------Calculation of number-------"<<endl ;
    cout << "Sum is: "<<sum<<endl ;
    cout <<"Subtraction is: "<<sub<<endl ;
    cout <<"Multiplication is: "<<mult<<endl ;
    cout <<"Division is: "<<div<<endl ;
    cout <<"Average is: "<<avg<<endl ;
    return 0;
}
