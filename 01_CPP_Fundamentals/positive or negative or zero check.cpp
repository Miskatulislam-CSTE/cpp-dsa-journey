#include<iostream>
using namespace std ;
int main()
{
    int t ;
    cin>>t ;
    while(t--)
    {
        int number ;
        cin>>number ;
        if(number>0)  cout<<"positive number"<<'\n' ;
        if(number<0) cout<<"negative number"<<'\n';
        if(number==0)cout <<"the number is zero"<<'\n' ;
    }
}
