#include<iostream>
#include<cmath>
using namespace std ;
int main()
{
    double area,radious,circumference ;
    cout <<"Enter any radious: " ;
    cin >> radious ;
    area = M_PI*radious*radious ;
    circumference = 2*M_PI*radious ;
    cout<<"Area is: "<<area<<endl ;
    cout<<"Circumference is: "<<circumference<<endl  ;
    return 0;
}
