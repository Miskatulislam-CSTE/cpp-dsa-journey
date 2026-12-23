#include<iostream>
using namespace std ;
int main()
{
    int n=100 ;
    for(int i=1; i<=n; i++)
    {
        int check=0;
        for(int j=2; j*j<=i; j++)
        {
            if(i%j==0)
            {
                check++ ;
            }
        }
        if(check==0)
        {
            cout<<i<<" " ;
        }
    }
}
