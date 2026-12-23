#include<iostream>
using namespace std ;
int add(double a,int b,int c)
{
    return a+b+c ;
}
int add(int a,int b,double c)
{
    return a+b+c ;
}
double add(double a,double b)
{
  return a+b ;
}
int main()
{
    cout<<add(1.5,2,4)<<endl;
    cout<<add(3,5,3.3)<<endl ;
   // cout<<add(4.4,5.5)<<endl ;
    return 0;
}
