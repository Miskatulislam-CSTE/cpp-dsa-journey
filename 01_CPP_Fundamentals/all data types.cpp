#include<iostream>
using namespace std ;
int &pass1(int &x,int &y)
{
  return (x>y)? x : y ;
}
int &pass2(int &x, int &y)
{
    return (x<y)? x : y ;
}
int main()
{
    int age = 30 ;
    int wight = 65 ;
    cout<<age<<" "<<wight<<endl ;

    int& max_value = pass1(age,wight);
    max_value = 80 ;
    cout<<age<<" "<<wight<<endl ;

    int& min_value = pass2(age,wight);
    min_value = 20 ;
    cout<<age<<" "<<wight<<endl ;
};
