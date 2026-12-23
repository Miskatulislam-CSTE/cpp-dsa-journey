#include<iostream>
using namespace std ;
int main()
{
    int t ,sum=0;
    cout<<"Enter how many numbers:" ;
    cin>>t ;
    while(t--)
    {
        int number ;
        cin>>number ;
        sum=sum+number;
    }
   cout<<"sum is: "<<sum<<endl ;
   return 0;
}
