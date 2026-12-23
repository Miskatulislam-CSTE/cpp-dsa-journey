//Calculate Trapezium area
#include<iostream>
#include<iomanip>
using namespace std ;

int main()
 {
    double first_arm ,second_arm ,hight,area ;
    cout<<"Enter first arm: " ;
    cin>>first_arm ;
    cout<<"Enter second arm: " ;
    cin>>second_arm ;
    cout<<"Enter hight: ";
    cin>> hight ;

    area = 0.5*(first_arm+second_arm)*hight ;

    cout<<"The area is: "<<area<<'\n' ;
    return 0;
 }

