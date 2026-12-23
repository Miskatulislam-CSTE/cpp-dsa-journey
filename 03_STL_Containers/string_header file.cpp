//c++ string palindrome check
#include<iostream>
#include<string>
#include<algorithm>
using namespace std ;
int main()
{
    string str1,str2 ;
    getline(cin,str1);
    str2 = str1 ;
    reverse(str1.begin(),str1.end());
    if(str1==str2)
    {
        cout<<"palindrome"<<endl ;
    }
    else{
        cout<<"not palindrome"<<endl;
    }
}
