#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str1,str2 ;//anir
    getline(cin,str1);//akib
    getline(cin,str2);
    int value=str1.compare(str2) ;
    if(value==0)
    {
        cout<<str1<<" "<<str2<<endl ;
    }
    else if(value>0)
    {
        cout<<str2<<endl ;
    }
    else{
        cout<<str1<<endl ;
    }
    return 0;
}
