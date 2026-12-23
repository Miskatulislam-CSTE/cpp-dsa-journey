#include<iostream>
using namespace std ;
int main()
{
    long long int n,fact=1;
    cin>> n ;
    if(n<0)
    {
        cout<<"factorial of a negative number is not defined"<<'\n' ;
    }
    else
    {
        for(int i=1; i<=n; i++)
        {
            fact=fact*i;
        }
        cout<<"Factorial is: "<<fact<<endl ;
    }
}
