#include<iostream>
#include<iomanip>
using namespace std ;
int main()
{
    float pi=3.14156664422 ;
    int value=244;
    cout<<setprecision(5)<<pi<<endl; // point shohu 5 gor
    cout<<fixed<<setprecision(5)<<pi<<endl; // point pore 5 gor
      //cout<<setw(5)<<value<<endl ;
      //cout<<setfill(5)<<setw('b')<<value<<endl ;
     // cout<<hex<<value<<endl ;
      cout<<setbase()<<value<<endl ;
}
