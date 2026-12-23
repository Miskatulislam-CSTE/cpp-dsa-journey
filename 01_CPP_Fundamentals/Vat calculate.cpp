#include<iostream>
using namespace std ;
int main()
{
    double price ;
    cout<<"Enter Element price: " ;
    cin>>price ;
    double total_tk = price+(price*15)/100.0 ;
    cout<<"Total taka: "<<total_tk<<endl ;
    return 0;
}
