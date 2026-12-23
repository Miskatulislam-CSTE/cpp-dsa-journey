// AscII  character to value print: static_cast<data_type>(value) ;
/*
#include<iostream>
using namespace std ;
int main()
{
    char ch ;
    cin>>ch ;
    //cout << (int)ch<<endl ;
    cout<<static_cast<int>(ch)<<endl ;
}
*/
// Ascii value to character print
#include<iostream>
using namespace std ;
int main()
{
    int number ;
    cin>> number ;
    cout<<static_cast<char>(number)<<endl ;
}
