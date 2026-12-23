#include<iostream>
using namespace std ;
int main()
{
    int total_day=0,month=0,year=0 ;
    cout<<"Enter number of day: " ;
    cin>>total_day ;
    year = total_day/365 ;
    int remaning_day = total_day%365 ;
    month = remaning_day/30 ;
    int day = remaning_day%30 ;
    cout<<"Calender(day,month,year): "<<day<<","<<month<<","<<year<<endl ;
    return 0;
}
