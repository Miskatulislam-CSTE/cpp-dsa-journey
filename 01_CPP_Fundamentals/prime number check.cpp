#include<iostream>
using namespace std ;
int main()
{
    int number,check=0;
    cin>>number ;

    if( number < 2 )
    {
        check=1 ;
    }
    for(int i=2; i*i<=number; i++)
    {
        if(number%i==0)
        {
            check=1 ;
            break ;
        }
    }
    if(check==0)
    {
        cout<<"the number is prime" <<endl ;
    }
    else
    {
        cout<<"the number is not prime" << endl ;
    }
}
