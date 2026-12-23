#include<iostream>
using namespace std ;
int main()
{
    int hour=0,minites=0,second=0 ;
    cout<<"Enter any time(second): " ;
    cin >> second ;
    if(second >=60)
    {
        minites = second/60 ;
        second = second - (minites*60) ;
    }
    if(minites >= 60)
    {
        hour = minites/60 ;
        minites = minites - (hour*60) ;
    }
    cout <<"Time: " <<hour<<"/"<<minites<<"/"<<second<<endl ;
    return 0;
}
