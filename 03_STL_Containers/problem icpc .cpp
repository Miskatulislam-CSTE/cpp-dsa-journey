#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std ;
int main()
{
    string str="aabbbbb" ;
    int ln = count(str.begin(),str.end(),'b');
    cout<<ln<<endl ;
}
