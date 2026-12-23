#include<iostream>
using namespace std;
int main()
{
    int n,count=0,sum=0 ;
    cin>>n ;
    cout<<"prime number between 1 to "<<n<<":"<<endl ;
    for(int i=1; i<=n; i++)
    {
        int check=0 ;
        if(i==1)
        {
            check=1;
        }
        for(int j=2; j*j<=i; j++)
        {
            if(i%j==0)
            {
                check=1;
                break ;
            }
        }
        if(check==0)
        {
            cout<<i<<" " ;
            sum=sum+i ;
            count++ ;
        }
    }
    cout<<'\n'<<"Total prime number: "<<count<<'\n' ;
    cout<<"\nsum is : "<<sum<<'\n';
    return 0;
}
