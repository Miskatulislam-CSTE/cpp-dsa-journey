#include<iostream>
using namespace std ;
int main()
{
    double cel_tem,fah_tem ;
    cout <<"Enter any Celsius tempereture: " ;
    cin >> cel_tem ;
    fah_tem = 32+(9*cel_tem)/5.0 ;
    cout << "Fahrenheit tempereture: "<<fah_tem <<endl ;
    return 0;
}
